

**INPUT	                                  PROCESS	                               OUTPUT**

Number of guests 	Check that the number is within the 		Accepted guest number or an

&#x20;				allowed range (10–2000) 	 	error message.



Number of guests	 Classify the booking: Small (10–99), Medium		Guest band

&#x09;		 (100–299), or Large (300–2000).



Menu choice 		Check that the menu choice is valid and identify 	Menu name:Standard, Premium or Vegetarian;

(1, 2, or 3)		the selected menu.	 				otherwise, an error message.



&#x20;

Guest band and		Look up the proposed price per plate for		Price per plate in UGX.

&#x20;menu choice		the selected guest band and menu.



Number of guests and 	Multiply the number of guests by the 			Total catering cost in UGX.

price per plate		price per plate.



Valid booking details	Display the booking information and			Customer receipt showing guests, guest 

&#x09;		 calculated amount.					band, menu, price per plate, and total.



**Proposed rules used in this table**

•	Guest bands: Small = 10–99 guests; Medium = 100–299 guests; Large = 300–2000 guests.

•	Menu choices: 1 = Standard; 2 = premium; 3 = Vegetarian.

•	The price per plate depends on both the guest band and the menu selected.

•	Total catering cost = Number of guests × Price per plate.

•	Reject guest numbers below 10or above 2000 and reject menu choices outside (1–3).





