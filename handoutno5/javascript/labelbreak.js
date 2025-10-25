var temp = 0 
	label1:
    for (i = 0; i < 10; i++) {
		for (j = 0; j < 10; j++) {
			temp = i * j;
			if (temp > 20) {
				break label1;
			}
				
		}
	}
console.log("temp = ", temp);
   