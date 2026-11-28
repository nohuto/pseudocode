/*
 * XREFs of sub_180322740 @ 0x180322740
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031FFFC @ 0x18031FFFC (sub_18031FFFC.c)
 */

__int64 __fastcall sub_180322740(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  v4 = 2;
  return sub_18031FFFC(&v4, a2, a3);
}
