/*
 * XREFs of _SHCleanupUrlForDisplay@12 @ 0x69CAEFF3
 * Callers:
 *     ?_GenerateUrl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45A32 (-_GenerateUrl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetDisplayName@CTravelEntry@@QAEJPAGKK@Z @ 0x69B8583C (-GetDisplayName@CTravelEntry@@QAEJPAGKK@Z.c)
 *     ?_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z @ 0x69BA7642 (-_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z.c)
 *     ?PrepareStringForDisplayUTF8W@@YGJPBGPAGPAKHI@Z @ 0x69CAEE58 (-PrepareStringForDisplayUTF8W@@YGJPBGPAGPAKHI@Z.c)
 *     ?PrepareURLForDisplayUTF8W@@YGJPBGPAGPAKH@Z @ 0x69CAEFC0 (-PrepareURLForDisplayUTF8W@@YGJPBGPAGPAKH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __fastcall SHCleanupUrlForDisplay(char *a1, DWORD a2, int a3)
{
  int v5; // esi
  UINT UrlSchemeW; // eax
  DWORD v7; // edi
  unsigned int v9; // [esp+0h] [ebp-24DCh]
  const unsigned __int16 *v10; // [esp+4h] [ebp-24D8h]
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [esp+Ch] [ebp-24D0h] BYREF
  char *v12; // [esp+48h] [ebp-2494h]
  DWORD dwUrlLength; // [esp+4Ch] [ebp-2490h] BYREF
  WCHAR szUrl[2084]; // [esp+50h] [ebp-248Ch] BYREF
  char v15; // [esp+1098h] [ebp-1444h] BYREF
  char v16; // [esp+2098h] [ebp-444h] BYREF
  char v17; // [esp+2298h] [ebp-244h] BYREF
  char v18; // [esp+2398h] [ebp-144h] BYREF
  char v19; // [esp+2498h] [ebp-44h] BYREF

  v12 = a1;
  v5 = 0;
  UrlSchemeW = GetUrlSchemeW((LPCWSTR)a1);
  if ( UrlSchemeW && (UrlSchemeW <= 2 || UrlSchemeW == 11) )
  {
    UrlComponents.nScheme = INTERNET_SCHEME_DEFAULT;
    UrlComponents.lpszUserName = (LPWSTR)&v18;
    UrlComponents.lpszPassword = (LPWSTR)&v17;
    UrlComponents.lpszHostName = (LPWSTR)&v16;
    UrlComponents.lpszScheme = (LPWSTR)&v19;
    UrlComponents.lpszUrlPath = (LPWSTR)&v15;
    UrlComponents.dwUserNameLength = 128;
    UrlComponents.dwPasswordLength = 128;
    *(_DWORD *)&UrlComponents.nPort = 0;
    UrlComponents.lpszExtraInfo = 0;
    UrlComponents.dwExtraInfoLength = 0;
    UrlComponents.dwStructSize = 60;
    UrlComponents.dwSchemeLength = 32;
    UrlComponents.dwHostNameLength = 256;
    UrlComponents.dwUrlPathLength = 2048;
    if ( InternetCrackUrlW((LPCWSTR)a1, 0, 0, &UrlComponents) )
    {
      v7 = 0;
      memset(&UrlComponents.lpszUserName, 0, 16);
      dwUrlLength = 2084;
      if ( StrPBrkW(UrlComponents.lpszHostName, &word_69899C50) )
        v7 = 0x2000;
      if ( InternetCreateUrlW(&UrlComponents, v7, szUrl, &dwUrlLength) && a2 > dwUrlLength )
      {
        StringCchCopyW(a2, v12, szUrl, v9, v10);
        return 1;
      }
    }
  }
  return v5;
}
