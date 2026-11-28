/*
 * XREFs of sub_180322780 @ 0x180322780
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031FFFC @ 0x18031FFFC (sub_18031FFFC.c)
 */

__int64 __fastcall sub_180322780(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  v4 = 1;
  return sub_18031FFFC(&v4, a2, a3);
}
