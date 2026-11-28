/*
 * XREFs of sub_1800E0640 @ 0x1800E0640
 * Callers:
 *     sub_18015F940 @ 0x18015F940 (sub_18015F940.c)
 *     sub_18015F950 @ 0x18015F950 (sub_18015F950.c)
 *     sub_18015F960 @ 0x18015F960 (sub_18015F960.c)
 *     sub_18015F970 @ 0x18015F970 (sub_18015F970.c)
 *     sub_18015F980 @ 0x18015F980 (sub_18015F980.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E0640(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 208));
}
