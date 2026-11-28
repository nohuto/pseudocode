/*
 * XREFs of sub_18022E444 @ 0x18022E444
 * Callers:
 *     sub_18022DD60 @ 0x18022DD60 (sub_18022DD60.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18022E444(LPWSTR ***a1)
{
  if ( (*a1)[144] )
    return SHStrDupW((LPCWSTR)(*a1)[144], *a1[1]);
  else
    return -2147467263;
}
