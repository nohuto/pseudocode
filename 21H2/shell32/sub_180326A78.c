/*
 * XREFs of sub_180326A78 @ 0x180326A78
 * Callers:
 *     sub_1803316AC @ 0x1803316AC (sub_1803316AC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180326A78(_QWORD *a1, unsigned __int64 *a2)
{
  char v2; // bl
  unsigned __int64 v5; // rcx

  v2 = 0;
  if ( a2 )
  {
    if ( QueryUnbiasedInterruptTime(a1 + 1) && *a1 && (v5 = a1[1], v5 >= *a1) )
    {
      v2 = 1;
      *a2 = (v5 - *a1) / 0x2710;
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return v2;
}
