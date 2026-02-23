
import graphviz

# Define the architecture diagram using Graphviz
dot = graphviz.Digraph("SevenDB", format="png")
dot.attr(rankdir="TB", fontsize="10", fontname="Arial")

# Clients
dot.node("Clients", "Clients\n(browsers, apps)", shape="box", style="rounded,filled", fillcolor="#d9edf7")

# Client Gateway
dot.node("Gateway", "Client Gateway\n(auth, TLS, routing)", shape="box", style="rounded,filled", fillcolor="#fcf8e3")
dot.edge("Clients", "Gateway")

# Notifiers
dot.node("Notifier1", "Notifier\n(active)", shape="box", style="rounded,filled", fillcolor="#dff0d8")
dot.node("Notifier2", "Notifier\n(standby)", shape="box", style="rounded,filled", fillcolor="#dff0d8")
dot.edge("Gateway", "Notifier1")
dot.edge("Gateway", "Notifier2", style="dashed")

# Bucket Raft Log
dot.node("RaftLog", "Bucket Raft Log\n(per-bucket, per-epoch)\n- SUBSCRIBE\n- DATA_EVENT\n- EpochCreate\n- Config change", 
         shape="box", style="rounded,filled", fillcolor="#f2dede")

dot.edge("Notifier1", "RaftLog")
dot.edge("Notifier2", "RaftLog")

# Replicas
dot.node("Replica1", "Replica Node 1\n- Replay log\n- Maintain arrangements", shape="box", style="rounded,filled", fillcolor="#f5f5f5")
dot.node("ReplicaN", "Replica Node N\n- Replay log\n- Maintain arrangements", shape="box", style="rounded,filled", fillcolor="#f5f5f5")
dot.edge("RaftLog", "Replica1")
dot.edge("RaftLog", "ReplicaN")

# Checkpoint Store
dot.node("Checkpoint", "Checkpoint / Snapshot Store", shape="box", style="rounded,filled", fillcolor="#eeeeee")
dot.edge("Replica1", "Checkpoint", style="dashed")
dot.edge("ReplicaN", "Checkpoint", style="dashed")

# Outbox annotation (side box for notifiers)
dot.node("Outbox", "Notifier Outbox\n(replica durable buffer)", shape="note", fillcolor="#ffffff")
dot.edge("RaftLog", "Outbox", style="dotted")
dot.edge("Outbox", "Notifier1", style="dotted")
dot.edge("Outbox", "Notifier2", style="dotted")

# Cluster Manager
dot.node("ClusterMgr", "Cluster Manager\n(epoch_id alloc, migrations)", shape="box", style="rounded,filled", fillcolor="#e0e0ff")
dot.edge("ClusterMgr", "RaftLog", style="dashed")

# Export the diagram
output_path = "./seven_db_architecture"
dot.render(output_path, format="png", cleanup=True)

output_path + ".png"
