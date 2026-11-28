/*
 * XREFs of sub_180325280 @ 0x180325280
 * Callers:
 *     sub_18033A3E8 @ 0x18033A3E8 (sub_18033A3E8.c)
 * Callees:
 *     sub_18032DA3C @ 0x18032DA3C (sub_18032DA3C.c)
 */

__int64 __fastcall sub_180325280(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9)
{
  *a8 = 0LL;
  *a9 = 0LL;
  if ( a2 && a3 )
    return sub_18032DA3C(a1, a2, a3, a4, a5, a6, a7, (__int64)a8, (__int64)a9);
  else
    return 2147942487LL;
}
