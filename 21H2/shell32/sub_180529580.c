/*
 * XREFs of sub_180529580 @ 0x180529580
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18052C54C @ 0x18052C54C (sub_18052C54C.c)
 */

LPVOID __fastcall sub_180529580(LPVOID lpMem, char a2)
{
  sub_18052C54C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
