/*
 * XREFs of sub_180553FB0 @ 0x180553FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18056545C @ 0x18056545C (sub_18056545C.c)
 */

LPVOID __fastcall sub_180553FB0(LPVOID lpMem, char a2)
{
  sub_18056545C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
