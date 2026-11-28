/*
 * XREFs of sub_180208900 @ 0x180208900
 * Callers:
 *     sub_180208070 @ 0x180208070 (sub_180208070.c)
 *     sub_18021ED64 @ 0x18021ED64 (sub_18021ED64.c)
 *     sub_180220608 @ 0x180220608 (sub_180220608.c)
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_18020EC04 @ 0x18020EC04 (sub_18020EC04.c)
 *     sub_180224DA4 @ 0x180224DA4 (sub_180224DA4.c)
 */

__int64 __fastcall sub_180208900(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v1 = *(_DWORD *)(a1 + 400);
  if ( (v1 & 0x10000000) != 0 || (v1 & 0x20000000) == 0 && (unsigned int)sub_1800768E0(*(_QWORD *)(a1 + 904)) == 3 )
    return 0;
  if ( (sub_1800769C8(*(_QWORD *)(a1 + 904)) & 0x100000) != 0 )
    return 0;
  if ( (unsigned int)sub_180224DA4(*(_QWORD *)(a1 + 328)) )
    return 0;
  v3 = a1 - 400;
  v4 = 1;
  if ( !(unsigned int)sub_18020EC04(v3, 1LL) )
    return 0;
  return v4;
}
