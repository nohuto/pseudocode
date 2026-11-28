/*
 * XREFs of sub_180502B04 @ 0x180502B04
 * Callers:
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

int *__fastcall sub_180502B04(int **a1)
{
  int *result; // rax
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rsi

  result = *a1;
  if ( *a1 )
    v3 = *result;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      result = (int *)sub_180049680(*a1, v5--);
      result[372] = 0;
      --v4;
    }
    while ( v4 >= 0 );
  }
  return result;
}
