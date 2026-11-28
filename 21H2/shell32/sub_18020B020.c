/*
 * XREFs of sub_18020B020 @ 0x18020B020
 * Callers:
 *     sub_180154BD0 @ 0x180154BD0 (sub_180154BD0.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 */

_BOOL8 __fastcall sub_18020B020(__int64 a1)
{
  return (sub_1800769C8(*(_QWORD *)(a1 + 1296)) & 1) == 0;
}
