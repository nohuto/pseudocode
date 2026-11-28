/*
 * XREFs of sub_1802B8160 @ 0x1802B8160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1802B8160(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805DA530;
  *((_QWORD *)lpMem + 1) = off_1805DA508;
  LocalFree(*((HLOCAL *)lpMem + 3));
  *(_QWORD *)lpMem = off_1805C4D70;
  *((_QWORD *)lpMem + 1) = off_1805C4D48;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
