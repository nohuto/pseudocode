/*
 * XREFs of sub_1800DE1B0 @ 0x1800DE1B0
 * Callers:
 *     sub_180157DE0 @ 0x180157DE0 (sub_180157DE0.c)
 *     sub_180157DF0 @ 0x180157DF0 (sub_180157DF0.c)
 *     sub_180157E00 @ 0x180157E00 (sub_180157E00.c)
 *     sub_1801588A0 @ 0x1801588A0 (sub_1801588A0.c)
 *     sub_1801588B0 @ 0x1801588B0 (sub_1801588B0.c)
 *     sub_18015A9A0 @ 0x18015A9A0 (sub_18015A9A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE1B0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
}
