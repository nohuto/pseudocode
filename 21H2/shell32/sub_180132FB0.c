/*
 * XREFs of sub_180132FB0 @ 0x180132FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180132F54 @ 0x180132F54 (sub_180132F54.c)
 */

LPVOID __fastcall sub_180132FB0(LPVOID lpMem, char a2)
{
  sub_180132F54((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
