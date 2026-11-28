/*
 * XREFs of sub_180105110 @ 0x180105110
 * Callers:
 *     sub_1800CF630 @ 0x1800CF630 (sub_1800CF630.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_18021AA64 @ 0x18021AA64 (sub_18021AA64.c)
 */

__int64 __fastcall sub_180105110(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a1 + 800) & 0x40000) != 0 )
    return sub_180105140(a1, a2, a3, 0LL);
  else
    return sub_18021AA64(a1, a2, a3, 0, 0LL);
}
