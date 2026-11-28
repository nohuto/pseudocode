/*
 * XREFs of sub_1800E0260 @ 0x1800E0260
 * Callers:
 *     sub_18015EA10 @ 0x18015EA10 (sub_18015EA10.c)
 *     sub_18015EA20 @ 0x18015EA20 (sub_18015EA20.c)
 *     sub_18015EA30 @ 0x18015EA30 (sub_18015EA30.c)
 *     sub_18015EA40 @ 0x18015EA40 (sub_18015EA40.c)
 *     sub_18015EA50 @ 0x18015EA50 (sub_18015EA50.c)
 *     sub_18015EA60 @ 0x18015EA60 (sub_18015EA60.c)
 *     sub_18015EA70 @ 0x18015EA70 (sub_18015EA70.c)
 *     sub_18015EA80 @ 0x18015EA80 (sub_18015EA80.c)
 *     sub_18015EA90 @ 0x18015EA90 (sub_18015EA90.c)
 *     sub_18015EAA0 @ 0x18015EAA0 (sub_18015EAA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E0260(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 132));
}
