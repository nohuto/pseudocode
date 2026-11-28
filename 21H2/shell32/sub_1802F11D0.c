/*
 * XREFs of sub_1802F11D0 @ 0x1802F11D0
 * Callers:
 *     sub_180157DD0 @ 0x180157DD0 (sub_180157DD0.c)
 * Callees:
 *     sub_18002BD70 @ 0x18002BD70 (sub_18002BD70.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1802F11D0(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805BDD50;
  *((_QWORD *)lpMem + 1) = off_1805BDD48;
  sub_18002BD70((_QWORD *)lpMem + 5);
  *((_QWORD *)lpMem + 1) = &off_1805BDD40;
  LocalFree(*((HLOCAL *)lpMem + 3));
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
