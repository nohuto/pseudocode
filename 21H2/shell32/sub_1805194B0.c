/*
 * XREFs of sub_1805194B0 @ 0x1805194B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

char *__fastcall sub_1805194B0(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805F1FD8;
  *((_QWORD *)lpMem + 4) = off_1805F2008;
  *((_QWORD *)lpMem + 5) = off_1805F2048;
  CoTaskMemFree(*((LPVOID *)lpMem + 7));
  SHWeakReleaseInterface(lpMem + 32, lpMem + 48);
  *(_QWORD *)lpMem = off_1805BFF60;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
