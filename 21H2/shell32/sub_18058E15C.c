/*
 * XREFs of sub_18058E15C @ 0x18058E15C
 * Callers:
 *     sub_18000A410 @ 0x18000A410 (sub_18000A410.c)
 * Callees:
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 */

bool __fastcall sub_18058E15C(unsigned __int16 *Src, unsigned __int16 *Buf2, char a3)
{
  char v3; // bl

  v3 = 0;
  if ( (a3 & 1) != 0 && sub_180092F10(Src, Buf2, 0) )
    return 1;
  if ( (a3 & 2) != 0 )
    return sub_180092F10(Buf2, Src, 0) != 0LL;
  return v3;
}
