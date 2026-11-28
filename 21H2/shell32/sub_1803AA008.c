/*
 * XREFs of sub_1803AA008 @ 0x1803AA008
 * Callers:
 *     sub_18015A080 @ 0x18015A080 (sub_18015A080.c)
 * Callees:
 *     sub_1800E6500 @ 0x1800E6500 (sub_1800E6500.c)
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1803AA008(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805AE828;
  *(_QWORD *)(lpMem + 8) = off_1805AE808;
  *(_QWORD *)(lpMem + 16) = off_1805AE7B8;
  *(_QWORD *)(lpMem + 24) = off_1805AE798;
  *(_QWORD *)(lpMem + 32) = off_1805AE768;
  sub_1800E6500(*(LPVOID *)(lpMem + 80));
  sub_180108D24(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
