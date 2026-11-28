/*
 * XREFs of SHBindToParent @ 0x18008DD20
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 */

HRESULT __stdcall SHBindToParent(LPCITEMIDLIST pidl, const IID *const riid, void **ppv, LPCITEMIDLIST *ppidlLast)
{
  int v8; // ebx
  const ITEMIDLIST *v9; // rax
  ITEMIDLIST *v10; // rsi

  *ppv = 0LL;
  if ( ppidlLast )
    *ppidlLast = 0LL;
  v8 = -2147024809;
  if ( pidl )
  {
    v9 = (const ITEMIDLIST *)SHELL32_20((void *)pidl);
    v10 = (ITEMIDLIST *)v9;
    if ( v9 )
    {
      if ( v9->mkid.cb )
        ILFindLastID(v9)->mkid.cb = 0;
      v8 = SHBindToObject(0LL, v10, 0LL, riid, ppv);
      CoTaskMemFree(v10);
      if ( v8 >= 0 && ppidlLast )
        *ppidlLast = ILFindLastID(pidl);
    }
    else
    {
      return -2147024882;
    }
  }
  return v8;
}
