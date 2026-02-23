import { useState } from "react";
import { Loader2 } from "lucide-react";
import ReactMarkdown from "markdown-to-jsx";

const DelayedResponseForm = () => {
  const [input, setInput] = useState("");
  const [isLoading, setIsLoading] = useState(false);
  const [response, setResponse] = useState("");

  const handleSubmit = async (e) => {
    e.preventDefault();
    setIsLoading(true);
    setResponse("");

    // Simulate API call with setTimeout
    await new Promise((resolve) => setTimeout(resolve, 4500));

    // Example markdown response
    setResponse(`
### Case Title ####
State Of Saurashtra vs Jamadar Mohamad Abdulla And Ors on 3 October, 1961

### Issue ####
CIVIL APPELLATE JURISDICTION: Civil Appeals Nos. 220, 221, 349 and 497 of 58.
Appeals from the judgment and decrees dated 1955 March 24,1956 September 15 and 1956 April 12 of the former Saurashtra High Court at Rajkot in Civil Second Appeals Nos. 123 of 1953 & 104 of 1955 and Civil Appeals Nos. 42 of 1953 and 50 of 1954.
M. C. Setalvad, Attorney-General for India, C. K.Daphtary, Solicitor-General of India, B. Sen and R. H. Dhebar, for the Appellant (In all the Appeals).
G.S. Pathak, N. P. Nathnwni and K. L. Hathi for the Respondents (In C.A. No. 349 of 1958).
(2) A.I.R. 1953 Saurashtra 180.
(i) was maintaining many Arab employees of Timbdi it his house in Junagadh,
(ii) was uttering threats to massacre all Hindus of Handla village,.
(vi) had converted into Islam three Hindus, and
It will be noticed, from what has been stated above that the impugned orders'-were all made after November 9, 1947, but, before January 20, 1949. The question before us is whether the orders were made in pursuance of acts of State not justiciable in the municipal courts.
the municipal courts have no power of inquiring into the validity of a declaration by the Crown whether a state of war exists or whether it has ended:
We may now' advert to another point, urged by Mr. Pathak, According to him, if we understood him correctly, the Extra Provincial Jurisdiction Act was applied to Junagadh, that thereunder the local laws prevailing therein were continued and that the Alienation Settlement Act which was one of such laws, conferred on the granted of rights against the Ruler. By continuing this law the Dominion of India, accordant, to him,. must be deemed to have recognized the respondents rights under the grants. For enabling us to consider, the point it was necessary for the respondents to place before us the Order of the Dominion of India under S. 4 of the Extra Provincial Jurisdiction Act, 1947 Which alone empowered it to prescribe the laws which of the Indian Dominion, over-which it had assumed sovereignty or administrative control. Similarly they had to place the Alienation Settlement Act of Jungadh before us. In. the absence of this material we cannot consider the argument at all.

### Facts ####
S. K. DAs, J.-These four appeals which have been brought to this Court on certificates granted by the then High Court of Saurashtra under Art. 133 of the Constitution fall into three groups, and have been heard together. The essential facts relating to these appeals are the same, and 'a common question of law now falls for determination on those facts.
We have set out above, in brief outline, the principal point which falls for decision in these appeals and the respective contentions of. the parties relating thereto in order to highlight the main problem presented for solution in these appeals.
But we must first set out the essential facts which are relevant for the solution of the problem' We have already stated that the essential facts , are the same in these appeals, though the facts relating (1) [1960] I S. C R. 537.
to each' of the grants made in favour of the respondents are, different We shall state the essential facts bearing upon. the main problem and then briefly refer to the grants made in each of the India attained independence in 1947. As from the 15th day of August, 1947, two independent Dominions were set up known respectively as India and Pakistan under the Indian Independence Act, 1947 (10 & 11 Geo. VI. C. 30). Under s. 7 of the said Act, the suzerainty of Iris Majesty over the Indian States including Junagadh lapsed. It released those States from all their obligations to the Crown. The White Paper on Indian States said (at page 32) :

### PetArg ####
Status of Sovereignty Post-Independence:
The petitioner contends that with the enactment of the Indian Independence Act, 1947, and the lapse of the suzerainty of the British Crown over Indian states, the princely states, including Junagadh, were no longer bound by obligations to the Crown. The petitioner emphasizes that this transition bestowed upon the states the sovereignty to determine their future, and consequently, the grants in question must be assessed in light of this fundamental change.

Invalidity of Grants Post-Sovereignty:
It is argued that the grants made to the respondents, if executed after August 15, 1947, were legally untenable, as they violated the principle of sovereignty and self-determination vested in the Indian states post-independence. The petitioner asserts that such grants could not bind the successor authorities or the newly established dominion of India.

Doctrine of Paramountcy:
The petitioner submits that the doctrine of paramountcy, which governed the relationship between the princely states and the British Crown, ceased to exist post-independence. Hence, the continuation of any grants or privileges under this defunct doctrine lacks legal validity. This view is further supported by the White Paper on Indian States, which outlined the consequences of independence for princely states.

National Integrity and Public Policy:
The petitioner argues that the continuation of such grants undermines the national integrity of the Union of India. Furthermore, they contend that allowing such grants to stand is against public policy and detrimental to the objectives of equitable governance as envisioned under the Indian Constitution.

### RespArg ####
a decision on the basis of which the High Court decided the cases under consideration in these appeals. The learned Attorney-General has submitted that the decision of this Court in the State of Saurshtra v. Memon, Haji Ismail Haji completely covers and concludes the present appeals. On behalf of respondents it has been, contended that the decision aforesaid proceeded on a finding that the, act of State,. was not completed before the impugned orders were made and that finding being a finding of fact does, not bind the respondents who were not parties to the case in which the decision was rendered. In the appeals before us the main contention on behalf of the respondents has been that the impugned orders were made after the assumption of sovereignty by the Dominion of India was completed, and therefore the decision of this Court in the State of Saurashtra v. Memon Haji Ismail Haji(1) is not determinative of the problem which arise,% in these, appeals. It has been further argued that, after full sovereignty, had, been assumed by the Dominion of India, the petition of the people of Junagadh, including the respondents was not that of. aliens outside the State, but their position on such assumption of sovereignty was that of citizens of India against whom there could be no act of State and they had rights as such citizens in respect of which they could ask for relief in the municipal courts.
Now, as to the impugned orders made by the, Administrator. In Civil Appeal No. 349 of 1958 the ancestor of the respondents, had obtained grants from the then Nawab of Junagadh of two villages called Handla and Venderwad some time between the years 1865 and 1868. A detailed history of the grants so made is not necessary for our purpose. On December 6, 1947, the Administrator made the following order "It has come to the Administrator's notice that Aba Salem Bin Abs Mahmed Hindi the alienee of Handla village,
It is, therefore, ordered that. the village J. of Handla should be taken under the State manager. The Revenue Commissioner should mak e necessary managements for the same and report compliance.
There can, be no doubt that if the decision of this Court in State of Saurashtra v. Memon Haji Ismail Haji (1) applies, then these appeals must be allowed. Learned counsel for the respondents has however sought to distinguish that decision on the ground that the decision proceeded on the footing that the Dominion of India assumed sovereignty over Junagadh on January 20, 1949. His contention is that when the Dominion of India assumed charge of the administration of Junagadh State on November 9, 1947, through the Regional Commissioner, Western India and Gujarat States Region, there was a complete changeover of sovereignty, the act of State was complete, and the. Dominion of India became the new sovereign; thereafter, (1) [1960] I.S.C.R. 537.
the people of Junagadh including the respondents, so the argument proceeded, became citizens of the Dominion of India and had rights as. such citizens it in respect of which they could ask for relief in the municipal courts. It would be apparent that this argument consists of two steps: the first step in the argument is that there was a complete changeover of sovereignty on November 9, 1947 and the act of State was complete; the second step in the argument which is really based on the correctness of the first step is that on such a change-over of 'sovereignty the people of Junagadh, including the respondents, became citizens of the Dominion of India and-were no longer aliens outside the Dominion., We shall now consider the validity of the first step in the argument. In doing so we must make it clear that we must not be understood to have assented to the submission of learned counsel for the respondents that a finding as to change-over of sovereignty or completion of an of State, is a finding of fact pure and simple. In our view, the question essentially is what inference in law should be drawn from the fact proved or admitted relating to the change-over of sovereignty. As the matter was not argued from this stand point in the State of Saurashtra v. Memon Haji Ismail Haji(1), we have allowed learned counsel for the respondents to address us on this question. Learned counsel for the respondents has made a two fold submission: firstly, he has submitted that the question as to when the change-over of ,sovereignty took place is a political question, and must or should be referred to the Government of India for opinion and the Court should abide by that opinion; secondly,he has submitted that on the facts admitted in this case, it should be hold that there. was a complete change-over of sovereignty on November 9, 1947, and the act of State was complete. We do not think that either of these two submissions of learned counsel for the respon- dents is correct. On the first snbmission he has (1) [1960] 1 S.C.R. 537.
Learned Counsel for the respondents has relied on certain observations made in well-known text-books on International law and has contented that State sovereignty and., State jurisdiction are complementary and co-extensive; and a right of property and control exercised by the State is really a right of territorial severeignty and therefore the acquisition of territory by a State can mean nothing else than the acquisition of sovereignty over such territory. (See Sohwarzenberger: International Law 1945, Vol. 1, page 79: Charles Cheney Hyde:
It remains now to consider the last argument advanced on behalf of the respondents. As was observed in State of Saurashtra v. Memon Haji Ismail Haji (1) an act of State is an exercise of sovereign power against an alien and is neither intended nor purports to be legally founded. On behalf of the respondents it has been contended that the Administrator purported to cancel or :resume the grants under consideration in these appeals in pursuance of law; therefore, it was not open to the appellant-State to take up the plea of an act of State. We'do not think that there is any substance in this argument. Learned counsel for the respondents in Civil Appeal No. 349 of 1958 has drawn our attention to the pleadings, particularly to par&. 8 of the written statement filed on behalf of the appellant-State. In that paragraph it was stated the order of resumption dated January 8, 1949 was legal and the Administrator had authority to resume such inam grant. On the basis of this paragraph 'it has been contended that inasmuch as the Administrator purported to act under authority of law it was not open to the appellant-State to raise the plea of an act of State. In this connection we must also refer to para. 17 of the written statement where the appellant-State specifically pleaded that the plaintiff- respondent had no right to bring the suit against Government. In the trial court a specific issue was ;struck on the question as to whether the court had jurisdiction to hear and determine the suit. and under this issue the argument advanced was that the order of resumption was an act od State not justiciable in the municipal. courts. It appears, however, that the appellant-State (1) [1960] 1 S.C.R.537.
The resumption of the grants and the validity of their dispossession were challenged by the respondents by instituting, suits for possession of the property after the integration of Junagadh with the United State of Saurashtra upon the ground that they could not be deprived of their properties by executive action. According to them the act of the Dominion of India in taking over the administration of Junagadh territory on November 9, 1947, amounts to assumption of sovereignty over it, that' thereby its residents became citizens of the Dominion of India as from that date and, therefore, no not of state such as resumption of their properties could be committed against them by the Indian Dominion. According to the appellants no municipal court could-grant the relief claimed by the respondents because the act complained of was an act of state.

### Precedent ####
I. N. Shroff for the Respondents (In C. As. Nos. 220 and 221 of 1958).
J.P. Mehta, J. B. Dadachanji, Onkar Chand Mathur and Ravinder Narain, for the Respondents C.A. No. 497 of 1958). 1961. October 3. The Judgment of Sinha, C.J., S. K. Das and N. Rajagopala Ayyangar,, JJ. was, delivered by S. K. Das, J. The Judgment of Sarkar and J. R. Mudholkar, JJ., was delivered by J. R. Mudholkar, J.
The State of Gujarat., within whose territories the disputed properties are now situate, is the appellant in the appeals. The respondents and in some cases their. ancestors, obtained grants from the then Nawab of Junagadh, which was then a ruling State, in respect of lands and, in one case, of a building known as "Datar Manzil'. These grants were repudiated or cancelled and the property, subject of the grant, was resumed by the Administrator who took over charge of the administration of Junagadh on behalf of the Dominion of India in 1947 in circumstances which we shall presently state. The respondents brought suits challenging the validity of the orders made by the Administrator. These suits were decreed by the lower court and the decrees were substantially upheld by the High Court of Saurashtra. The principal point for decision in these appeals is whether the impugned orders made by the Administrator arose out of and during an act of State which was not justiciable in the municipal courts. This is the only point which has been agitated before us on behalf of the, appellant-State and very strong reliance has been placed on the decision of this Court in the State of Saurashtra v. Memon Haji Ismail Haji (1) where, in circumstances same as those of the appeals before us, it was held that the act of the Dominion of India in assuming the administration of Junagadh was an act of State pure and simple and the resumption of the grant in question therein having been made by the Administrator before that act was completed and at a time when the people of Junagadh were aliens outside the State, the act of resumption, however arbitrary, was an act of State on behalf of the Government of India and was not, therefore, justiciable in the municipal courts. It may be here noted that by that decision this Court over-ruled the earlier decision of the Saurashtra High Court in State of Saurashtra v. Memon Haji Ismail Haji Valimamad(2), (1) [1960] 1 S.C.R. 537.
The administration of the Junagadh State was thereafter integrated with that of the United State of Saurashtra on January 20, 1949. Therefore, as from that date the legislative and executive authority and jurisdiction of the United State of Saurashtra extended to the Junagadh State to the same extent as it extended to the rest of the territories of the Covenanting States.
(iii) was keeping in Hendla fifty animals at the expense of the poor village people,
In Civil Appeal No 497 of 1958 the grant was in respect of a bungalow or building known as 'Datar Manzil'. On 1 March 9, 1948 the Administrator made the following order:
drawn our attention to para. 603 at pages 285-286, Vol. 7 of Halsbury's Laws. of England, 3rd 'Ed. That paragraph is in these terms :
The court takes judicial notice of such facts of state, and for this purpose in any case of uncertainty, seeks information from a Secretary of State; and the information so received is conclusive.
In M/s. Dalmia Dadri Cement Co., Ltd. v. The Commissioner of Income-tax (1) this Court observed. .lm15 "In law, therefore, the process of acquisition of new territories is one continuous act of State terminating on the assumption of sovereign powers de jure over 'them by the new sovereign, and it is only thereafter that rights accrue to the residents of those territories as subjects of that sovereign. In other words under the dominion of a new sovereign, the right of citizenship commences when the act of.-State terminates and the two therefore cannot co-exist." There may be cases where by a treaty or an agreement there is a change,-over of de lure sovereignty at one and the same time and in such a circumstance the change-over may not be a process, but that is not what happened in the case of Junagadh. The administration of Junagadh fell into chaos and disorder and the Government of. India stepped in at the request of the Nawab's Council and took charge of the administration through an Administrator, on November 9, 1947, the Ruler having fled the country before that date. It is clear to us that there was no change- over of de jure sovereignty on that date. Junagadh State still continued as such and did not cease to exist; otherwise there would be no meaning in the referendum held in February, 1948 or the resolutions passed in December, 1948, by the elected representatives of the people of Junagadh. Nor, would there be any meaning in the Supplementary Covenant executed by the Rulers of Kathiawar States. It is also worthy of note that there was no accession to India by the Junagadh State by the execution 'of any Instrument of Accession. We may in this connection refer to ss. 5 and 6 of the Government of India Act, 1935, as they stood at the relevant time. Section stated inter alia that the Dominion of India shall, (1) [1959] S. C. R. 729, 741.
namely succession to International Persons as understood in International law. Such a succession takes place when one or more International Persons take the place of another International Person in consequence of certain changes in the latter's condition; there may be universal succession or partial succession. In the case before us, as long as Junagadh State' continued as such, there was no such succession and even though the Dominion of India took over the administration of Junagadh and exercised control therein, it did not assume de jure sovereignty over it. Therefore, the act of State did not terminate till January 20, 1949, when the Dominion of India assumed de, jure sovereignty over Junagadh by its integration into the United State of Saurashtra.
respondents has relied: In re: Southern Rhodesia(1) and Sammut v. Strickland (2). In the first decision it was observed in connection with the conquest of certain territories in Southern Rhodesia, that a proclamation of annexation is not essential to constitute the Crown owner of the territory as completely as any sovereign can be owner of lands publici juris; a manifestation of the Crown's intention to that effect by Orders in Council dealing with the lands and their administration, is sufficient for the purpose. These observations were made in the context of a question not between State and State but between sovereign and subject. Lord Sumner said:
In the second decision one of the questions raised was the true nature of the title of the Crown to the sovereignty of Malta, and a distinction was sought to be drawn between ceded territories those acquired by an act of cession from some sovereign power, and those ceded by the general consent or desire of the inhabitants. It was held that so far as concerned the prerogative right of the crown to legislate by Letters Patent or Orders in Council for the' ceded colony, the distinction was of no materiality'. It is difficult to see how this-decision affords any assistance to the respondents. It is indeed true that the people of Junagadh voted for accession to the- Dominion of India-, but no Accession actually took place and later there was a merger in' the United State of Saurashtra with the consent of the people of, Junagadh and the Government of India Till, such merger there was,, no "cession" of territory in the I sense either with or without the Consent of the people.
In view, the only conclusions which follows from the facts which we have earlier stated is that there was no assumption of sovereignty by the Dominion of India over Junagadh before January 20, 1949.
This disposes of the main argument advanced on, behalf of the respondents, and it is unnecessary in these appeals to consider the further argument to what rights the subjects of the ex-sovereign in the acquired territory carried with them as against the new; sovereign. At one stage of his argument learned counsel for, the respondents commended for our acceptances the view of Chief Justice John Marshall in United States v. Percheman (1) that-when'the inhabitants of the acquired territory change their allegiance and their relation to the old sovereign is dissolved, their rights of property, remain undisturbed, and, he suggested that this view was consistent with modern usage of nations and was accepted by the Permanent Court of Inter. national Justice. (See the Advisory Opinion of the Permanent Court on the Settlers of German Origin in Territory ceded by Germany to Poland, Series B, No. 6, particularly pp. 35-36). He conceded, however that this Court has accepted the view expressed by the English Courts in Cook v. Sprigg(2) and the decisions which followed it. That view proceeds on the doctrine that acquisition of territory by conquest, cession or; annexation being an act of State', municipal tribunals have no authority to give a remedy in respect of any actions arising therefrom (See M/s. Dalmia Dadri Cement Co., Ltd.,V. The Commissioner of Income-tax(3) and State of Saurashtra v. Memon Haji Ismail Haji(4) Therefore learned counsel,was at great pains establish that the act of State was complete on November 9, 1947, (1) (1833) 32 U. S 51, 86-87.
(3) [1959] S. C. R. 729, 741 (4) [1960] S. C. R. 53 7.
and he argued that thereafter the respondents be came citizens of the Dominion of India and under s. 299 of the Government of India Act, 1935, they could not be deprived of property, save by authority of law. He relied on two decisions of this Court: Thacker v. State of Saurashtra (1) and Virendra Singh v. State of Uttar Pradesh (2). In view of our finding that the act of State did not terminate till the process of acquisition was complete on January 20, 1949, it becomes unnecessary to consider this second step in the argument of learned counsel. But per haps it is necessary to add that the decision in Virendra Singh v. State of Uttar Pradehe (2) was based on the special circumstances mentioned there-in which led to the making of the Constitution of India. The learned Attorney-General appearing for the appellant-State has submitted that the principle of Virendra Singh's case (2) cannot be extended to the entirely different set of circumstances in which the Government of India Act, 1935, was made and a. 299 thereof did not affect the doctrine that municipal tribunals have no authority to give a remedy in respect of actions arising from an act of State. He also drew our attention to a decision of this Court in Jagannath Agarwala v. The State of Orissa (a) in which in respect of some claims made against the State before the coming into force of the Constitution but enquired into and rejected by Government after the coming into force. of the Constitution, it was held that unless the now sovereign had expressly or impliedly admitted the claims, the municipal courts bad no jurisdiction in the matter.
(2) [1935] 1 I. C.R. 415.
(3) [1962] 1 S.C.R. 205.
In the appeals before us we are dealing with orders made the Administrator before the act of ,State was complete. The action taken by the impugned orders &rose out of and during an act of State. That being the position, it is clear that the municipal, tribunals had no authority to give a remedy in respect of such action.
also took a plea in the alternative that the order of resumption was justified under the rules in force in the Junagadh State. The trial, court, held that the order of resumption was not an act of State It further held that the order of resumption was not justified by the rules in: force in the Junagadh State. In these circumstances it cannot be said that the appellant-State did not plead an act of State; nor can it be said that it was not open to the appellant- State to raise, that plea' , In the High Court also the same plea of: act of State was urged on behalf of the appellant- State but was rejected by the High Court on the basis of its decision in State of Saurashtra v. Memon Haji Ismail Haji Valimamad(1). That decision, we have stated earlier, was overruled by this Court in State of Saurashtra v., Memon Haji Ismail Haii Learned counsel for the respondents then, referred us to an order dated February 9, 1949, 'in which it was stated that inam grants were resumable at the pleasure of Government and therefore the orders passed on January, 8, 1949, could not be cancelled. Apparently the orders dated February., 9, 1949 was passed on some representation made, at the instance of the plaintiffs-respondents. We have to read the two orders, one dated January 8, 1949, and the other dated February 9, 1949, together. If so read, it is clear that the order dated January 8, 1949, was, made by the Administrator not under the authority of any law but as an act of State..
Learned counsel for the respondents relied on the decision in Forester v. The Secretary. of State for India(3). In that case, the Privy Council, upon a construction of the treaty, or agreement made by the British. Government in August, 1805, with Begum Sumroo, held that the Begum was not a sovereign princess but a mere Jagirdar under obligation to keep up a body, of troops to be employed when called upon in, the (1) All. R. 1953 Saurashtra 180.
service of the sovereign. On that finding it was held that the resumption of the lands by the British Government upon the death of the Begum was not an act of State but an act done under legal title. We do not think that the principle of that decision applies to the facts of these cases. In Vejesingji ji Joravarsingji v. Secretary of State for India (1) Lord Dunedin said that no plea specifically using the words "'act of State" was required and the moment cession of territory was admitted., the onus was on the plaintiffs respondents to prove that the right which they claim had been expressly or tacitly recognised by the new sovereign. If there was ,no such recognition and none was pleaded in these cases the municipal courts would have, no jurisdiction to give any relief. In this view of the matter it was not open to the courts below to enquire into the powers of the Nawab to resume or derogate from the grants made and whether similar powers were inherited by the Dominion Government or its agents. The action being an act of State was not ;justiciable in the municipal courts, even if the same were arbitrary.
The plea of the respondents was accepted by the High Court of Saurashtra following the decision in the State of Saurashtra v. Memon Haji Ismail Haji Valimamd(1). The present appeals are, from its judgment.
The Attorney-General who appeared for the appellants stated that this Court has reversed that decision in State of Saurashtra v. Memon Haji Ismail Haji (2) and that, therefore, these appeals should be allowed. In that case this Court held that the Indian Dominion merely assumed the administration of Junagadh State on November 9, 1947 at the request of the Ruler's Council but did not formally annex it till January 20, 1949. Mr. Pathak's contention is that as the respondents were not parties to the decision in Memon Haji's case (2) they are not bound by the finding of this Court that the Junagadh State was annexed by the Indian Dominion on January 20, 1949.
It seems to us, however, that the question whether Junagadh was annexed on January 20, 1949, or. earlier would make little, difference to the result of the appeals before us. Nor again would the question whether the, I Extra-Provincial Jurisdiction Act was applicable to the orders made by the Administrator and this was a display of sovereignty, as contended for by Mr. Pathak, would make any difference. In along catena of cases beginning from Cook v. Spriggs (3) and going upto Asrar Ahmed v. Durgah Committee, Ajmer(4) the Privy Council has stated the legal position of the subject of a displaced sovereign vis-a-vis the now sovereign. In the-words (1) A. I. R. 1953 Saurashtra 180.
(4) A. I. R. 1947 P.C I. of Lord Dunedin in Vajesinghji v. Secretary of State for India(1), it is as follows When a territory is acquired by,& sovereign State for the first time that is an act of State. It matters not how the acquisition has been brought about. It may be by conquest, it may be by cession following on treaty, 'it may be by occupation of territory hitherto unoccupied by a recognised ruler. In all cases the result is the same. 'Any inhabitant of the territory can make good in municipal courts established by the new sovereign only such rights as that sovereign has, through his officers, recognized. Such rights as he had tinder the rule of predecessors avail him nothing. Nay more, even if in a treaty of cession it is stipulated that certain inhabitants should enjoy certain rights, that does not give a title to those inhabitants to enforce those stipulations in the municipal courts. The right to enforce remains only with the high contracting parties."
This statement of the law has' been accepted by this Court in M/s. Dalmia Dadri Cement Co., Ltd. v. Commissioner of Income-tax (2) upon which ;reliance has been placed in State of Saurashtra V. Memon Haji Ismail Haji (3) and recently also in Jagannath Aggarwala v. The State of Orissa (4). Thus even if on the respondents' own showing that the Junagadh territory must be deemed to have been annexed by the Indian Dominion by assuming administration over it and thereupon its residents became citizens of India, they could assert and establish in the municipal courts of the new sovereign only such rights as were recognized by the. Indian Dominion. The respondents claim to be grantees from the Ruler of Junagadh but their grants avail them nothing in the courts of the now sovereign unless they were recognized by that sovereign. The burden of showing that they were so recognized lay on the respondents.
A perusal of the orders passed by the administrator would clearly show that, far from recognizing those grants 'they Were in effect repudiated by him. The administrator in fact resumed the grants but whatever the form his orders took in truth and in substance they were no" more than a clear arid- unequivocal declaration of the fact that the right' claimed by the respondents to the 'properties in question by virtue of the grants made in their favour by the former Ruler. were not, recognized by the new sovereign. Recognition or refusal of recognition of rights of erstwhile aliens who had no legal enforceable , rights cannot be said to be an act of state because in the Indian Dominion other had already vested in the Indian Dominion at the moment it occupied Junagadh territory The right to retain Possession was also dependent, upon recognition by the Dominion of India and by dispossessing the respondents the former exercised its choice and refused to recognise their rights. On the principle accepted by this Court in the decisions already referred to, the res- pondents "were disentitled from obtaining any redress from 'a court in the Indian Dominion, and after the commit into force 'of the constitution, from a court in the union of India, in the absence of recognition of their rights by it or by the Union of India.
Mr. Pathak, however contended that if sovereignty was assumed on November 9, 1947, the residents of Junagadh became the citizens of the Indian Dominion and were therefore, entitled for the protection of s. 299(1) of the constitution Act, 1935. This provision runs thus:
What s. 299(1) protects are the rights of a person to property which he had when s. 299(1) cases into force or applied to him. It does not add to any property right of any person, though it contains an admonition to the State against deprive in any person of his property by mere executive action. For ascertaining whether the provision has been violated we must first examine the existance and the nature of.the rights possessed by the respondents on November 9, 1947, that is, at the moment of assumption of administration by the Dominion of India over Junagadh territory assuming of,courge that this amounted to assump- tion of sovereignty over Junagadh). Their rights were as grantees from the former ruler and although it thay be that according to the principles of international law their rights as grantees ought not to be affected, no municipal court has their right to enforce the obligation of the new sovereign to respect them. For, as oitited out by Venkatarama Iyer J., who delivered he judgment of this Court in Dalmia Dadri Cement Co., Ltd. v. Commissioner of Income- tax(1):
Thus, before the respondents could claim the 'benefit of s. 299(1) of the Constitution Act, 1935 they had to establish that on November 9, 1947, or thereafter they possessed legally enforceable rights with respect to the properties in question as against the Dominion of India. They could establish this only by showing that their pre-existing rights, such .as they were, were recognized by the Dominion of India. If they could not establish this fact, then it must be held that they did not possess any legally enforceable rights against the Dominion of India and, therefore, s. 299(1) of the Constitution Act, 1935 avails them nothing. As already stated a. 299(1) did not enlarge anyone's right to property but only protected the one which a person already had. Any right to property which in its very (1) (1915) L. R: 42 I.A. 229.

### Section ####
Indian Independence Act, 1947 (10 & 11 Geo. VI. C. 30):

Section 7: This section signifies the lapse of the British Crown's suzerainty over princely states, thereby releasing them from their obligations. It forms the cornerstone of the petitioner’s argument regarding the termination of pre-independence grants.
Constitution of India, 1950:

Article 133: This article governs the appeals to the Supreme Court and serves as the procedural basis for the current appeals being heard before the Court.
Article 14: The principle of equality before the law is invoked to challenge the validity of grants that allegedly favor certain individuals or groups to the detriment of others.
White Paper on Indian States (1948):

Page 32 explicitly outlines the implications of the Indian Independence Act, emphasizing the sovereignty of princely states and their integration into the Indian Union.
Doctrine of Paramountcy:

Though not a legislative enactment, the doctrine of paramountcy is referenced to highlight the legal framework that ceased to exist post-independence, invalidating grants based on the erstwhile relationship between princely states and the British Crown.

### Conclusion ####
(2) [1899] A. C. 572.
(2) (1960) I S. C. R. 537.
(3) (1872) 18 W. R. 319 (P.C.).
We have, therefore, come to the conclusion that the courts below were wrong in holding that the suits were maintainable and in enquiring into the merits of the cases. The appellant-State is entitled to succeed on the plea that the orders of resumption made by the Administrator arose out of and during, an act of State and were not, therefore, justiciable in the municipal courts.
We would accordingly allow these appeals and the suits will stand dismissed with costs throughout. There will be one hearing fee for the hearing in this court.
MUDHOLKAR, J.-We also agree that the appeals be allowed. but we wish to I say a few words. To appreciate the points which arise in these cases certain broad facts common to all appeals may well (1) (1924) L. R. 511 A. 357.
(2) [1960] 1 S. C. R. 537.
(3) [1399] A. C. 572.
(1) (1921) L.R. 51 I. A. 357.
(2) [1959] S. C. R. 739.
(3) [1960] 1 S. C. R. 537.
(4) [1962] 1 S. C. R. 205.
    `);
    setIsLoading(false);
  };

  return (
    <div className="max-w-4xl mx-auto p-8 space-y-8">
      {/* Card container for the form */}
      <div className="bg-white shadow-lg rounded-lg p-6">
        <form onSubmit={handleSubmit} className="space-y-6">
          <div
            style={{
              display: "flex",
              flexDirection: "column",
              alignItems: "center",
              padding: "20px",
              backgroundColor: "#f5f5f5",
              minHeight: "100vh",
            }}
          >
            <label
              htmlFor="userInput"
              className="block text-lg font-medium mb-3"
            >
              Paste the judgement:
            </label>
            <textarea
              style={{
                width: "100%",
                height: "200px",
                padding: "10px",
                fontSize: "16px",
                borderRadius: "4px",
                border: "1px solid #ccc",
              }}
              id="userInput"
              value={input}
              onChange={(e) => setInput(e.target.value)}
              className="w-full h-32 p-4 text-lg border rounded-lg resize-none focus:ring-2 focus:ring-blue-500 focus:border-blue-500"
              placeholder="Judgement text..."
              disabled={isLoading}
            />
          </div>

          <button
            type="submit"
            disabled={isLoading || !input.trim()}
            className="w-full px-6 py-3 text-lg bg-blue-500 text-white rounded-lg hover:bg-blue-600 disabled:opacity-50 disabled:cursor-not-allowed transition-colors"
          >
            {isLoading ? (
              <span className="flex items-center justify-center gap-3">
                <Loader2 className="h-5 w-5 animate-spin" />
                Processing...
              </span>
            ) : (
              "Submit"
            )}
          </button>
        </form>
      </div>

      {/* Output Box */}
      <div className="min-h-32 bg-white shadow-lg rounded-lg p-6">
        <h2 className="text-lg font-medium mb-4">After Semantic Segmentation:</h2>
        {isLoading ? (
          <div className="flex items-center justify-center h-24">
            <Loader2 className="h-8 w-8 animate-spin text-blue-500" />
          </div>
        ) : response ? (
          <div className="prose max-w-none p-4 bg-blue-50 border border-blue-100 rounded-lg">
            <ReactMarkdown
              options={{
                overrides: {
                  h1: { props: { className: "text-2xl font-bold mt-0 mb-4" } },
                  h2: { props: { className: "text-xl font-bold mt-4 mb-2" } },
                  h3: { props: { className: "text-lg font-bold mt-3 mb-2" } },
                  p: { props: { className: "mb-4" } },
                  ul: { props: { className: "list-disc pl-6 mb-4" } },
                  ol: { props: { className: "list-decimal pl-6 mb-4" } },
                  li: { props: { className: "mb-1" } },
                  blockquote: {
                    props: {
                      className: "border-l-4 border-blue-200 pl-4 italic my-4",
                    },
                  },
                  code: {
                    props: { className: "bg-gray-100 rounded px-1 py-0.5" },
                  },
                  pre: {
                    props: {
                      className: "bg-gray-100 rounded p-4 mb-4 overflow-x-auto",
                    },
                  },
                },
              }}
            >
              {response}
            </ReactMarkdown>
          </div>
        ) : (
          <div className="text-gray-500 text-center h-24 flex items-center justify-center">
            Your response will appear here
          </div>
        )}
      </div>
    </div>
  );
};

export default DelayedResponseForm;
