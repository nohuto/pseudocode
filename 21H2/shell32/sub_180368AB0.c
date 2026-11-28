/*
 * XREFs of sub_180368AB0 @ 0x180368AB0
 * Callers:
 *     sub_18036CC70 @ 0x18036CC70 (sub_18036CC70.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180368AB0(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805CBE18;
  *((_QWORD *)lpMem + 1) = off_1805CBDF8;
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
