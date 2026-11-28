/*
 * XREFs of sub_180223E8C @ 0x180223E8C
 * Callers:
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_18021C528 @ 0x18021C528 (sub_18021C528.c)
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 */

__int64 __fastcall sub_180223E8C(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 544) || (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 0x40000000) != 0 )
    return 1;
  return v1;
}
