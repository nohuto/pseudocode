/*
 * XREFs of sub_1802917F0 @ 0x1802917F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1802917F0(LPVOID lpMem, char a2)
{
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001757C((__int64 *)lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
