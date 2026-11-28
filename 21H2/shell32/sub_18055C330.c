/*
 * XREFs of sub_18055C330 @ 0x18055C330
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18055BFFC @ 0x18055BFFC (sub_18055BFFC.c)
 */

LPVOID __fastcall sub_18055C330(LPVOID lpMem, char a2)
{
  sub_18055BFFC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
