/*
 * XREFs of sub_1800CDA78 @ 0x1800CDA78
 * Callers:
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 *     sub_1800CDBE4 @ 0x1800CDBE4 (sub_1800CDBE4.c)
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 *     sub_1800CE9F4 @ 0x1800CE9F4 (sub_1800CE9F4.c)
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 * Callees:
 *     sub_1800CDB44 @ 0x1800CDB44 (sub_1800CDB44.c)
 */

__int64 __fastcall sub_1800CDA78(__int64 a1, __int64 a2, __int64 a3)
{
  return ((unsigned int)sub_1800CDB44(a1, a2, a3) >> 12) & 1;
}
