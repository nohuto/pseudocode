/*
 * XREFs of sub_18004AB44 @ 0x18004AB44
 * Callers:
 *     sub_18004AB10 @ 0x18004AB10 (sub_18004AB10.c)
 *     sub_18015AAA0 @ 0x18015AAA0 (sub_18015AAA0.c)
 * Callees:
 *     sub_18004AB80 @ 0x18004AB80 (sub_18004AB80.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18004AB44(LPVOID lpMem, char a2)
{
  sub_18004AB80();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
