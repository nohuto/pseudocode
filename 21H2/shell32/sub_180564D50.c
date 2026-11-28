/*
 * XREFs of sub_180564D50 @ 0x180564D50
 * Callers:
 *     sub_18055BE90 @ 0x18055BE90 (sub_18055BE90.c)
 *     sub_180572A60 @ 0x180572A60 (sub_180572A60.c)
 * Callees:
 *     sub_180538D24 @ 0x180538D24 (sub_180538D24.c)
 */

__int64 __fastcall sub_180564D50(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a1 + 368) & 0x100000) == 0 )
    return 1LL;
  sub_180538D24(a1, 2, a3, *(const void **)(a1 + 208));
  *(_DWORD *)(a1 + 368) &= ~0x100000u;
  return 0LL;
}
