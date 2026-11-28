/*
 * XREFs of sub_1804E5880 @ 0x1804E5880
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1804E5880(LPVOID lpMem, char a2)
{
  *((_DWORD *)lpMem + 13) = -1073741823;
  sub_18001757C((__int64 *)lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
