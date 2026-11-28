/*
 * XREFs of _AssocGetDetailsOfPropKey@20 @ 0x69977050
 * Callers:
 *     <none>
 * Callees:
 *     _AssocGetDetailsOfPropKeyEx@16 @ 0x699770A2 (_AssocGetDetailsOfPropKeyEx@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?StealVariantFromPropVariant@@YGJPAUtagPROPVARIANT@@PAUtagVARIANT@@@Z @ 0x69A7236D (-StealVariantFromPropVariant@@YGJPAUtagPROPVARIANT@@PAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall AssocGetDetailsOfPropKey(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        const PROPERTYKEY *pkey,
        VARIANT *pv,
        BOOL *pfFoundPropKey)
{
  HRESULT DetailsOfPropKey; // edi
  struct tagPROPVARIANT *v7; // [esp+0h] [ebp-20h]
  struct tagVARIANT *v8; // [esp+4h] [ebp-1Ch]
  PROPVARIANT pvar; // [esp+Ch] [ebp-14h] BYREF

  if ( pfFoundPropKey )
    *pfFoundPropKey = 0;
  DetailsOfPropKey = AssocGetDetailsOfPropKeyEx(pkey, &pvar);
  if ( DetailsOfPropKey >= 0 )
  {
    DetailsOfPropKey = StealVariantFromPropVariant(v7, v8);
    PropVariantClear(&pvar);
    if ( pfFoundPropKey )
      *pfFoundPropKey = 1;
  }
  return DetailsOfPropKey;
}
