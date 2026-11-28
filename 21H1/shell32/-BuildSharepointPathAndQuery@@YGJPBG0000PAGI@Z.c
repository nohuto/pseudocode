/*
 * XREFs of ?BuildSharepointPathAndQuery@@YGJPBG0000PAGI@Z @ 0x69D0F752
 * Callers:
 *     ?_Navigate@CSharePointView@@AAEJXZ @ 0x69C1E2C8 (-_Navigate@CSharePointView@@AAEJXZ.c)
 *     ?BuildDavVerifySendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1UURL_COMPONENTSW@@PAK@Z @ 0x69D0F396 (-BuildDavVerifySendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1UURL_COMPONENTSW@@PAK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __userpurge BuildSharepointPathAndQuery@<eax>(
        WCHAR *a1@<edx>,
        WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned int a9)
{
  HRESULT v11; // eax
  HRESULT v12; // eax
  bool v13; // sf
  void *v14; // eax
  int v15; // esi
  unsigned __int16 *v16; // eax
  size_t v18; // [esp-4h] [ebp-3104h]
  size_t v19; // [esp-4h] [ebp-3104h]
  size_t v20; // [esp-4h] [ebp-3104h]
  unsigned int v21; // [esp+0h] [ebp-3100h]
  unsigned int v22; // [esp+0h] [ebp-3100h]
  const unsigned __int16 *v23; // [esp+4h] [ebp-30FCh]
  const unsigned __int16 *v24; // [esp+4h] [ebp-30FCh]
  DWORD v25; // [esp+Ch] [ebp-30F4h] BYREF
  DWORD v26; // [esp+10h] [ebp-30F0h] BYREF
  DWORD pcchEscaped; // [esp+14h] [ebp-30ECh] BYREF
  PCWSTR v28; // [esp+18h] [ebp-30E8h]
  PCWSTR pszUrl; // [esp+1Ch] [ebp-30E4h] BYREF
  bool v30; // [esp+22h] [ebp-30DEh]
  bool v31; // [esp+23h] [ebp-30DDh]
  WCHAR v32[2084]; // [esp+24h] [ebp-30DCh] BYREF
  WCHAR v33[2084]; // [esp+106Ch] [ebp-2094h] BYREF
  WCHAR pszEscaped[2084]; // [esp+20B4h] [ebp-104Ch] BYREF

  v28 = a3;
  LODWORD(v18) = 4168;
  pszUrl = a4;
  memset(pszEscaped, 0, v18);
  pcchEscaped = 2084;
  v11 = UrlEscapeW(a2, pszEscaped, &pcchEscaped, 0x40000u);
  LODWORD(v19) = 4168;
  v30 = v11 >= 0;
  memset(v32, 0, v19);
  v26 = 2084;
  v12 = UrlEscapeW(a1, v32, &v26, 0x42000u);
  LODWORD(v20) = 4168;
  v31 = v12 >= 0;
  memset(v33, 0, v20);
  v25 = 2084;
  v13 = UrlEscapeW(pszUrl, v33, &v25, 0x42000u) < 0;
  v14 = v33;
  if ( v13 )
    v14 = (void *)pszUrl;
  if ( v31 )
    a1 = v32;
  if ( v30 )
    a2 = pszEscaped;
  v15 = StringCchPrintfW(
          (va_list)a7,
          a6,
          (signed int)a7,
          L"%s/_vti_bin/owssvr.dll?dialogview=%s&FileDialogFilterValue=%s",
          a2,
          a1,
          v14);
  if ( v15 >= 0 )
  {
    if ( a5 && StringCchCatW((int)a7, a6, L"&", v21, v23) >= 0 )
      v15 = StringCchCatW((int)a7, a6, a5, v21, v23);
    if ( v15 >= 0 )
    {
      v15 = StringCchCatW((int)a7, a6, L"&location=", v21, v23);
      if ( v15 >= 0 )
      {
        pszUrl = (PCWSTR)2084;
        v13 = UrlEscapeW(v28, pszEscaped, (DWORD *)&pszUrl, 0x42000u) < 0;
        v16 = pszEscaped;
        if ( v13 )
          v16 = (unsigned __int16 *)v28;
        return StringCchCatW((int)a7, a6, v16, v22, v24);
      }
    }
  }
  return v15;
}
