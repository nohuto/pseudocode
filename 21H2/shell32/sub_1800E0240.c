/*
 * XREFs of sub_1800E0240 @ 0x1800E0240
 * Callers:
 *     sub_18015FE10 @ 0x18015FE10 (sub_18015FE10.c)
 *     sub_18015FE20 @ 0x18015FE20 (sub_18015FE20.c)
 *     sub_18015FE30 @ 0x18015FE30 (sub_18015FE30.c)
 *     sub_18015FE40 @ 0x18015FE40 (sub_18015FE40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E0240(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 96));
}
