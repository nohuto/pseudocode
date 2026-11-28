/*
 * XREFs of sub_1800EB000 @ 0x1800EB000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EB8A0 @ 0x1800EB8A0 (sub_1800EB8A0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800EB000(LPVOID lpMem, char a2)
{
  sub_1800EB8A0();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
