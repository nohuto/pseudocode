/*
 * XREFs of sub_18023B184 @ 0x18023B184
 * Callers:
 *     sub_180122360 @ 0x180122360 (sub_180122360.c)
 *     sub_180126D5C @ 0x180126D5C (sub_180126D5C.c)
 *     sub_180126E50 @ 0x180126E50 (sub_180126E50.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 *     sub_180137F90 @ 0x180137F90 (sub_180137F90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023B184(__int64 a1, unsigned __int64 a2)
{
  SIZE_T v2; // rcx

  v2 = 2 * a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    v2 = -1LL;
  return sub_18004052C(v2);
}
