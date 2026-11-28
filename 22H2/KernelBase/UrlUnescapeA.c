/*
 * XREFs of UrlUnescapeA @ 0x18006D5D0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180032670 (lstrlenA.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18006D710 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x18006D780 (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18006D810 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18006D86C (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18006D908 (-Reset@ShStrA@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeA(PSTR pszUrl, PSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  HRESULT v9; // ebx
  unsigned int v10; // r14d
  _BYTE v11[72]; // [rsp+20h] [rbp-98h] BYREF
  char *v12; // [rsp+68h] [rbp-50h]
  unsigned __int64 v13; // [rsp+70h] [rbp-48h]

  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeA(pszUrl, dwFlags);
  if ( pszUrl && pcchUnescaped && *pcchUnescaped && pszUnescaped )
    v9 = (dwFlags & 0x40000) != 0 ? 0x80070057 : 0;
  else
    v9 = -2147024809;
  if ( v9 >= 0 )
  {
    v11[0] = 0;
    v12 = v11;
    LODWORD(v13) = 65;
    ShStrA::Reset((ShStrA *)v11);
    v9 = 1;
    if ( pszUrl )
    {
      v10 = lstrlenA(pszUrl);
      v9 = ShStrA::SetSize((ShStrA *)v11, v10 + 1);
      if ( v9 >= 0 )
        StringCchCopyNA(v12, (unsigned int)v13, pszUrl, v10);
    }
    if ( v9 >= 0 )
    {
      SHUrlUnescapeA(v12, dwFlags);
      v9 = CopyOutA((struct ShStrA *)v11, pszUnescaped, pcchUnescaped);
    }
    ShStrA::Reset((ShStrA *)v11);
  }
  return v9;
}
