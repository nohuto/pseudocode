/*
 * XREFs of UrlCanonicalizeW @ 0x180032AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180020A30 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180021A28 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StrCmpCW @ 0x180032C60 (StrCmpCW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x1800791E4 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCanonicalizeW(PCWSTR pszUrl, PWSTR pszCanonicalized, DWORD *pcchCanonicalized, DWORD dwFlags)
{
  HRESULT v8; // edi
  const unsigned __int16 *v9; // rcx
  DWORD v11; // r12d
  _WORD v12[68]; // [rsp+30h] [rbp-E8h] BYREF
  _WORD *v13; // [rsp+B8h] [rbp-60h]
  int v14; // [rsp+C0h] [rbp-58h]

  v12[0] = 0;
  v13 = v12;
  v14 = 65;
  if ( pszUrl && pszCanonicalized && pcchCanonicalized && *pcchCanonicalized )
  {
    if ( _InterlockedExchange(&g_lockUC, 1) )
      goto LABEL_10;
    v8 = -2147467259;
    if ( g_dwUCFlags == dwFlags && (dwFlags & 0x1000) == 0 && !StrCmpCW(pszUrl, g_szUCCanon) )
    {
      v11 = *pcchCanonicalized;
      v8 = StrCopyOutW(v9, pszCanonicalized, pcchCanonicalized);
      if ( v8 < 0 )
        *pcchCanonicalized = v11;
    }
    _InterlockedExchange(&g_lockUC, 0);
    if ( v8 < 0 )
    {
LABEL_10:
      v8 = FormUrlCombineResultW(&word_1801E9634, pszUrl, pszCanonicalized, pcchCanonicalized, dwFlags);
      if ( v8 >= 0 && *pcchCanonicalized < 0x40 && !_InterlockedExchange(&g_lockUC, 1) )
      {
        StringCchCopyW((char *)g_szUCCanon, 64LL, (char *)pszCanonicalized);
        g_dwUCFlags = dwFlags;
        _InterlockedExchange(&g_lockUC, 0);
      }
    }
  }
  else
  {
    v8 = -2147024809;
  }
  ShStrW::Reset((ShStrW *)v12);
  return v8;
}
