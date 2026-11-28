/*
 * XREFs of sub_1803E39C0 @ 0x1803E39C0
 * Callers:
 *     sub_18015AF10 @ 0x18015AF10 (sub_18015AF10.c)
 * Callees:
 *     sub_180011DC0 @ 0x180011DC0 (sub_180011DC0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1803E39C0(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  sub_18001757C(lpMem + 43);
  v4 = lpMem[42];
  if ( v4 )
    sub_18002AC30(v4);
  sub_180011DC0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
