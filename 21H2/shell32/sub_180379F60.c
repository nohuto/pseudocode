/*
 * XREFs of sub_180379F60 @ 0x180379F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180379F60(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805E17B0;
  *((_QWORD *)lpMem + 1) = off_1805E1768;
  CloseHandle(*((HANDLE *)lpMem + 7));
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001757C((__int64 *)lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
