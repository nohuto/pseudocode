/*
 * XREFs of sub_18020F420 @ 0x18020F420
 * Callers:
 *     sub_18021F428 @ 0x18021F428 (sub_18021F428.c)
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800D43E0 @ 0x1800D43E0 (sub_1800D43E0.c)
 */

__int64 __fastcall sub_18020F420(__int64 a1)
{
  unsigned int v2; // ebx

  if ( (sub_1800769C8(*(_QWORD *)(a1 + 904)) & 1) != 0 )
    return 1;
  v2 = 0;
  if ( (unsigned int)sub_1800D43E0(a1) || (unsigned int)sub_1800768E0(*(_QWORD *)(a1 + 904)) == 4 )
    return 1;
  return v2;
}
