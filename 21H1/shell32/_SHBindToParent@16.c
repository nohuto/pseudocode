/*
 * XREFs of _SHBindToParent@16 @ 0x6993B3E0
 * Callers:
 *     <none>
 * Callees:
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 */

HRESULT __stdcall SHBindToParent(LPCITEMIDLIST pidl, const IID *const riid, void **ppv, LPCITEMIDLIST *ppidlLast)
{
  LPCITEMIDLIST v4; // esi
  int v5; // ebx
  ITEMIDLIST *v6; // eax
  const ITEMIDLIST *v7; // ebx
  const ITEMIDLIST *v8; // ecx
  USHORT cb; // dx
  ITEMIDLIST *pv; // [esp+Ch] [ebp-4h]

  *ppv = 0;
  if ( ppidlLast )
    *ppidlLast = 0;
  v4 = pidl;
  v5 = -2147024809;
  if ( pidl )
  {
    v6 = ILClone(pidl);
    v7 = v6;
    pv = v6;
    if ( v6 )
    {
      ILRemoveLastID(v6);
      v5 = SHBindToObject(0, v7, 0, riid, ppv);
      CoTaskMemFree(pv);
      if ( v5 >= 0 && ppidlLast )
      {
        v8 = pidl;
        if ( pidl->mkid.cb )
        {
          cb = pidl->mkid.cb;
          do
          {
            v8 = v4;
            v4 = (LPCITEMIDLIST)((char *)v4 + cb);
            cb = v4->mkid.cb;
          }
          while ( v4->mkid.cb );
        }
        *ppidlLast = v8;
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return v5;
}
