/*
 * XREFs of sub_180007270 @ 0x180007270
 * Callers:
 *     sub_180003D64 @ 0x180003D64 (sub_180003D64.c)
 *     sub_18023174C @ 0x18023174C (sub_18023174C.c)
 *     sub_18029A2C8 @ 0x18029A2C8 (sub_18029A2C8.c)
 *     sub_1803468B0 @ 0x1803468B0 (sub_1803468B0.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

__int64 __fastcall sub_180007270(IUnknown *punk, LPCITEMIDLIST pidl, PCWSTR pszName, void **ppv)
{
  int v8; // ebx
  LPITEMIDLIST v10; // rcx
  HRESULT v11; // eax
  HRESULT v12; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  v8 = -2147467259;
  if ( !punk || (v8 = sub_1800879A4(punk, &unk_180616CC0, &stru_1806214B8), v8 < 0) )
  {
    v10 = 0LL;
    ppidl = 0LL;
    if ( pidl )
      goto LABEL_11;
    if ( punk )
    {
      v11 = SHGetIDListFromObject(punk, &ppidl);
    }
    else
    {
      if ( !pszName )
        goto LABEL_10;
      v11 = sub_180296DD8(pszName, 0LL);
    }
    v10 = ppidl;
    v8 = v11;
    pidl = ppidl;
LABEL_10:
    if ( v8 < 0 )
    {
LABEL_12:
      CoTaskMemFree(v10);
      return (unsigned int)v8;
    }
LABEL_11:
    v12 = SHBindToObject(0LL, pidl, 0LL, &stru_1806214B8, ppv);
    v10 = ppidl;
    v8 = v12;
    goto LABEL_12;
  }
  return (unsigned int)v8;
}
