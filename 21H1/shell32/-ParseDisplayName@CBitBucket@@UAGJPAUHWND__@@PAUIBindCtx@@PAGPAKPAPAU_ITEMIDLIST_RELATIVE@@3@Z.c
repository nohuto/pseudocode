/*
 * XREFs of ?ParseDisplayName@CBitBucket@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69AF3BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z @ 0x69AF3C30 (-PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z.c)
 */

int __stdcall CBitBucket::ParseDisplayName(
        CBitBucket *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  struct _ITEMIDLIST_RELATIVE *v7; // eax

  if ( !a6 )
    return -2147024809;
  *a6 = 0;
  if ( !a4 )
    return -2147024809;
  v7 = CBitBucket::PathToIDList((CBitBucket *)((char *)this - 4), a4);
  *a6 = v7;
  return v7 != 0 ? 0 : -2147467259;
}
