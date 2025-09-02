int ispalindrome(char word[]){
	int len=strlen(word);
	int j=len-1;
	int i=0;
	while(i<j){
		if word([i]!=word[j]){
			return 0;
			
		}
		i++;
		j--;
	}
	return 1;
}
int main(){
	printf("Enetr the word:");
	scanf("%s",&word);
	ispalindrome(word[]);
	
}
