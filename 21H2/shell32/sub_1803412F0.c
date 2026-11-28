/*
 * XREFs of sub_1803412F0 @ 0x1803412F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007D158 @ 0x18007D158 (sub_18007D158.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1803412F0(LPVOID lpMem, char a2)
{
  sub_18007D158((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
