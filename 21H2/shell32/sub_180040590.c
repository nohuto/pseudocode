/*
 * XREFs of sub_180040590 @ 0x180040590
 * Callers:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     sub_180122360 @ 0x180122360 (sub_180122360.c)
 *     sub_180126D5C @ 0x180126D5C (sub_180126D5C.c)
 *     sub_180126E50 @ 0x180126E50 (sub_180126E50.c)
 *     sub_1802A6408 @ 0x1802A6408 (sub_1802A6408.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180040590(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rcx

  v2 = a2 | 7;
  if ( v2 > 0x7FFFFFFFFFFFFFFELL )
    return 0x7FFFFFFFFFFFFFFELL;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = v3 >> 1;
  if ( v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
    return 0x7FFFFFFFFFFFFFFELL;
  if ( v2 < v4 + v3 )
    return v4 + v3;
  return v2;
}
