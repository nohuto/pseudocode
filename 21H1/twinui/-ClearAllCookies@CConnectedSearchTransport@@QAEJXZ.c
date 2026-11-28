/*
 * XREFs of ?ClearAllCookies@CConnectedSearchTransport@@QAEJXZ @ 0x10207F82
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ @ 0x101F7AF0 (-DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ.c)
 *     _lambda_41563eb326d53a6861da84de78a192c3_::operator() @ 0x10200EF5 (_lambda_41563eb326d53a6861da84de78a192c3_--operator().c)
 *     ?GetShareHistory@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212B1E (-GetShareHistory@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QAEJ_N@Z @ 0x1021337B (-SetShareHistory@CSettingsManager@@QAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CConnectedSearchTransport::ClearAllCookies(CConnectedSearchTransport *this)
{
  int v1; // ebx
  PCWSTR *v2; // esi
  signed int CookieEx2; // eax
  bool v4; // sf
  DWORD v5; // ebx
  int v6; // edi
  INTERNET_COOKIE2 *v7; // eax
  DWORD pdwCookieState; // [esp+Ch] [ebp-14h] BYREF
  DWORD v10; // [esp+10h] [ebp-10h]
  int v11; // [esp+14h] [ebp-Ch]
  DWORD pdwCookieCount; // [esp+18h] [ebp-8h] BYREF
  INTERNET_COOKIE2 *ppCookies; // [esp+1Ch] [ebp-4h] BYREF

  v1 = 13;
  v2 = (PCWSTR *)&CConnectedSearchTransport::c_pszCookiePathList;
  v11 = 13;
  do
  {
    pdwCookieCount = 0;
    CookieEx2 = InternetGetCookieEx2(*v2, 0, 0x1000u, &ppCookies, &pdwCookieCount);
    v4 = CookieEx2 < 0;
    if ( CookieEx2 > 0 )
      v4 = 1;
    if ( !v4 )
    {
      v10 = 0;
      if ( pdwCookieCount )
      {
        v5 = v10;
        v6 = 0;
        do
        {
          v7 = ppCookies;
          ppCookies[v6].ftExpires.dwLowDateTime = 0;
          v7[v6].ftExpires.dwHighDateTime = 0;
          ppCookies[v6].fExpiresSet = 1;
          ppCookies[v6].dwFlags &= 0xFFFFFFFC;
          InternetSetCookieEx2(*v2, &ppCookies[v6], 0, 0x1000u, &pdwCookieState);
          ++v5;
          ++v6;
        }
        while ( v5 < pdwCookieCount );
        v1 = v11;
        if ( pdwCookieCount )
          InternetFreeCookies(ppCookies, pdwCookieCount);
      }
    }
    ++v2;
    v11 = --v1;
  }
  while ( v1 );
  return 0;
}
