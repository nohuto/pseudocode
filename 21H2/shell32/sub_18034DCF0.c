/*
 * XREFs of sub_18034DCF0 @ 0x18034DCF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18034DA6C @ 0x18034DA6C (sub_18034DA6C.c)
 */

LPVOID __fastcall sub_18034DCF0(LPVOID lpMem, char a2)
{
  sub_18034DA6C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
