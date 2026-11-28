/*
 * XREFs of sub_1800E0150 @ 0x1800E0150
 * Callers:
 *     sub_18015E470 @ 0x18015E470 (sub_18015E470.c)
 *     sub_18015E480 @ 0x18015E480 (sub_18015E480.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E0150(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
}
