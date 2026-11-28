/*
 * XREFs of ?_OnSearchFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EA90
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHFindFiles@8 @ 0x69A66A80 (_SHFindFiles@8.c)
 */

HRESULT __stdcall _OnSearchFiles(struct IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v3; // esi
  LPITEMIDLIST ppidl; // [esp+4h] [ebp-8h] BYREF

  v3 = SHGetIDListFromObject(punk, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = SHFindFiles(ppidl, 0) ? 0 : -2147467259;
    CoTaskMemFree(ppidl);
  }
  return v3;
}
