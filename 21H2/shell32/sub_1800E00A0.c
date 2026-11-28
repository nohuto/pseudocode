/*
 * XREFs of sub_1800E00A0 @ 0x1800E00A0
 * Callers:
 *     sub_18015E000 @ 0x18015E000 (sub_18015E000.c)
 *     sub_18015E010 @ 0x18015E010 (sub_18015E010.c)
 *     sub_18015E020 @ 0x18015E020 (sub_18015E020.c)
 *     sub_18015E030 @ 0x18015E030 (sub_18015E030.c)
 *     sub_18015E040 @ 0x18015E040 (sub_18015E040.c)
 *     sub_18015E050 @ 0x18015E050 (sub_18015E050.c)
 *     sub_18015E060 @ 0x18015E060 (sub_18015E060.c)
 *     sub_18015E070 @ 0x18015E070 (sub_18015E070.c)
 *     sub_18015E080 @ 0x18015E080 (sub_18015E080.c)
 *     sub_18015E090 @ 0x18015E090 (sub_18015E090.c)
 *     sub_18015E0A0 @ 0x18015E0A0 (sub_18015E0A0.c)
 *     sub_18015E0B0 @ 0x18015E0B0 (sub_18015E0B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E00A0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 112));
}
