/*
 * XREFs of sub_1801E2540 @ 0x1801E2540
 * Callers:
 *     sub_180153DB0 @ 0x180153DB0 (sub_180153DB0.c)
 * Callees:
 *     sub_180011DC0 @ 0x180011DC0 (sub_180011DC0.c)
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1801E2540(__int64 lpMem, char a2)
{
  *(_DWORD *)(lpMem + 196) = 1000;
  *(_QWORD *)lpMem = &off_1805D5998;
  *(_QWORD *)(lpMem + 16) = off_1805D5878;
  *(_QWORD *)(lpMem + 24) = off_1805D5AB8;
  *(_QWORD *)(lpMem + 32) = off_1805D5A80;
  *(_QWORD *)(lpMem + 56) = off_1805D5790;
  *(_QWORD *)(lpMem + 64) = off_1805D56D8;
  *(_QWORD *)(lpMem + 72) = off_1805D57C0;
  sub_18006A938((HWND *)(lpMem + 120));
  sub_180011DC0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
