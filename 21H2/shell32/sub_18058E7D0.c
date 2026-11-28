/*
 * XREFs of sub_18058E7D0 @ 0x18058E7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 */

char __fastcall sub_18058E7D0(__int64 a1, ITEMIDLIST *a2)
{
  char v4; // bl

  v4 = 0;
  if ( ILIsEqual(a2, *(LPCITEMIDLIST *)(a1 + 40)) || sub_180092F10(&a2->mkid.cb, *(unsigned __int16 **)(a1 + 40), 0) )
    return 1;
  return v4;
}
