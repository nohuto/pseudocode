/*
 * XREFs of sub_180291710 @ 0x180291710
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180291710(LPVOID lpMem, char a2)
{
  *((_DWORD *)lpMem + 13) = -1073741823;
  sub_18001757C((__int64 *)lpMem + 5);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
