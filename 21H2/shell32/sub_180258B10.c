/*
 * XREFs of sub_180258B10 @ 0x180258B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180258B10(LPVOID lpMem, char a2)
{
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001757C((__int64 *)lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
