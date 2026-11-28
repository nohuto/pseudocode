/*
 * XREFs of sub_1803FF0B0 @ 0x1803FF0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801DD2F8 @ 0x1801DD2F8 (sub_1801DD2F8.c)
 */

LPVOID __fastcall sub_1803FF0B0(LPVOID lpMem, char a2)
{
  char *v4; // rcx

  *(_QWORD *)lpMem = &off_1805E6080;
  v4 = (char *)*((_QWORD *)lpMem + 2);
  if ( v4 )
    sub_1801DD2F8(v4);
  sub_180069DF0(*((LPVOID *)lpMem + 4));
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
