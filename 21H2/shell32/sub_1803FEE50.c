/*
 * XREFs of sub_1803FEE50 @ 0x1803FEE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE5AC @ 0x1803FE5AC (sub_1803FE5AC.c)
 */

LPVOID __fastcall sub_1803FEE50(LPVOID lpMem, char a2)
{
  sub_1803FE5AC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
