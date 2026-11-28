/*
 * XREFs of sub_1802207D4 @ 0x1802207D4
 * Callers:
 *     sub_1801051AC @ 0x1801051AC (sub_1801051AC.c)
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 *     sub_18020F7E0 @ 0x18020F7E0 (sub_18020F7E0.c)
 *     sub_180213EC0 @ 0x180213EC0 (sub_180213EC0.c)
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800D43E0 @ 0x1800D43E0 (sub_1800D43E0.c)
 */

__int64 __fastcall sub_1802207D4(__int64 a1)
{
  unsigned int v2; // ebx

  if ( (unsigned int)sub_1800D43E0(a1 + 400) )
    return 0;
  v2 = 1;
  if ( (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 1) == 0
    && (unsigned int)sub_1800768E0(*(_QWORD *)(a1 + 1304)) != 4
    && (unsigned int)sub_1800768E0(*(_QWORD *)(a1 + 1304)) != 3 )
  {
    return 0;
  }
  return v2;
}
