/*
 * XREFs of sub_18040B6C0 @ 0x18040B6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18040B33C @ 0x18040B33C (sub_18040B33C.c)
 */

LPVOID __fastcall sub_18040B6C0(LPVOID lpMem, char a2)
{
  sub_18040B33C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
