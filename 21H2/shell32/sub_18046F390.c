/*
 * XREFs of sub_18046F390 @ 0x18046F390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046E7A4 @ 0x18046E7A4 (sub_18046E7A4.c)
 */

__int64 __fastcall sub_18046F390(__int64 a1, unsigned int a2, __int64 a3, __int128 *a4, _QWORD *a5)
{
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+30h] [rbp-18h]

  v7 = a5;
  *a5 = 0LL;
  v6 = *a4;
  return sub_18046E7A4(a1, a2, a3, (__int64)&v6);
}
