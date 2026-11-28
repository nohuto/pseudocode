/*
 * XREFs of sub_1803E46F0 @ 0x1803E46F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803E44C0 @ 0x1803E44C0 (sub_1803E44C0.c)
 */

LPVOID __fastcall sub_1803E46F0(LPVOID lpMem, char a2)
{
  sub_1803E44C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
