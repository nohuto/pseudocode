/*
 * XREFs of sub_18022E374 @ 0x18022E374
 * Callers:
 *     sub_18022D898 @ 0x18022D898 (sub_18022D898.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18022E374(LPWSTR ***a1)
{
  if ( (*a1)[143] )
    return SHStrDupW((LPCWSTR)(*a1)[143], *a1[1]);
  else
    return -2147467263;
}
