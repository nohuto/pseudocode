/*
 * XREFs of sub_1803A9F98 @ 0x1803A9F98
 * Callers:
 *     sub_1800E6590 @ 0x1800E6590 (sub_1800E6590.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1803A9F98(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805AE6C8;
  *((_QWORD *)lpMem + 1) = off_1805AE698;
  *((_QWORD *)lpMem + 2) = off_1805AE678;
  *((_QWORD *)lpMem + 3) = off_1805AE658;
  *((_QWORD *)lpMem + 4) = off_1805AE620;
  CoTaskMemFree(*((LPVOID *)lpMem + 6));
  sub_18011498C(lpMem);
  return lpMem;
}
