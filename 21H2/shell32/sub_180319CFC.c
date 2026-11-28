/*
 * XREFs of sub_180319CFC @ 0x180319CFC
 * Callers:
 *     sub_180158500 @ 0x180158500 (sub_180158500.c)
 * Callees:
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18031B940 @ 0x18031B940 (sub_18031B940.c)
 */

__int64 __fastcall sub_180319CFC(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805DD6A8;
  *(_QWORD *)(lpMem + 8) = off_1805DADD8;
  *(_QWORD *)(lpMem + 16) = off_1805DADF8;
  *(_QWORD *)(lpMem + 24) = off_1805DAE48;
  *(_QWORD *)(lpMem + 32) = off_1805DD678;
  sub_18031B940(*(_QWORD *)(lpMem + 104));
  SysFreeString(*(BSTR *)(lpMem + 96));
  sub_180108D24(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
