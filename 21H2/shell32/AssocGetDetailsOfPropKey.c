/*
 * XREFs of AssocGetDetailsOfPropKey @ 0x18024E540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024DBD4 @ 0x18024DBD4 (sub_18024DBD4.c)
 *     sub_18024E5C4 @ 0x18024E5C4 (sub_18024E5C4.c)
 */

HRESULT __stdcall AssocGetDetailsOfPropKey(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        const PROPERTYKEY *pkey,
        VARIANT *pv,
        BOOL *pfFoundPropKey)
{
  HRESULT v6; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  if ( pfFoundPropKey )
    *pfFoundPropKey = 0;
  v6 = sub_18024E5C4(psf, pidl, pkey, &pvar);
  if ( v6 >= 0 )
  {
    v6 = sub_18024DBD4((VARIANT *)&pvar, pv);
    PropVariantClear(&pvar);
    if ( pfFoundPropKey )
      *pfFoundPropKey = 1;
  }
  return v6;
}
