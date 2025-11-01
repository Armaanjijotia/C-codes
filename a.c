#include &lt;stdio.h&gt;
int main(){
int a = 1;
int b = 2;
if (a &amp;&amp; b){
printf(&quot;Line 1 - Condition is true\n&quot; );
}
if (a || b){
printf(&quot;Line 2 - Condition is true\n&quot; );
}
/* lets change the value of a and b */
a = 0;
b = 10;
if (a &amp;&amp; b){
printf(&quot;Line 3 - Condition is true\n&quot; );
} else {
printf(&quot;Line 3 - Condition is not true\n&quot; );
}
if (!(a &amp;&amp; b)){
printf(&quot;Line 4 - Condition is true\n&quot; );
} return 0;
}