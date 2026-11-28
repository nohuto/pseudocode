/*
 * XREFs of sub_1800EE220 @ 0x1800EE220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EE254 @ 0x1800EE254 (sub_1800EE254.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800EE220(LPVOID lpMem, char a2)
{
  sub_1800EE254();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
