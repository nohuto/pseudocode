/*
 * XREFs of sub_1803E4730 @ 0x1803E4730
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803E45EC @ 0x1803E45EC (sub_1803E45EC.c)
 */

LPVOID __fastcall sub_1803E4730(LPVOID lpMem, char a2)
{
  sub_1803E45EC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
