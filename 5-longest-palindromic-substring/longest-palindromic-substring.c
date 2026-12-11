char* longestPalindrome(char* s) {
    int k=0;
    int flag,m,n;
    int i,j;
    char *p=NULL;
    for(i=0;s[i];i++)
    {
        for(j=i;s[j];j++)
        {
            flag=0;
            for(m=i,n=j;m<=n;m++,n--)
            {
                if(s[m]==s[n])
                {
                    flag=1;
                }
                else
                {
                    flag=0;
                    break;
                }
            }
            if(flag==1)
            {
                int index;
                int c=0;
                int count=0;
                for(index=i;index<=j;index++)
                {
                        count++;
                }
                if(count>=k)
                {
                    k=count;
                p=malloc((count+1)*sizeof(char));
                for(index=i;index<=j;index++)
                {
                    p[c++]=s[index];
                }

                p[c]='\0';
                }
            }

        }
    }
    return p;
}