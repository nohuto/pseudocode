/*
 * XREFs of ?ExtractDomain@AppIdCensorUtility@LoggingUtil@@CG_NPBGPAPAG@Z @ 0x103D1318
 * Callers:
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z @ 0x103D0E08 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

char __fastcall LoggingUtil::AppIdCensorUtility::ExtractDomain(const WCHAR *a1, unsigned __int16 **a2)
{
  char v4; // bl
  unsigned int v5; // kr00_4
  size_t v7; // [esp-10h] [ebp-260h]
  size_t v8; // [esp-4h] [ebp-254h]
  $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [esp+Ch] [ebp-244h] BYREF
  unsigned __int16 v10[258]; // [esp+48h] [ebp-208h] BYREF

  v4 = 0;
  *a2 = 0;
  if ( a1 )
  {
    LODWORD(v8) = 60;
    memset(&UrlComponents, 0, v8);
    UrlComponents.dwStructSize = 60;
    LODWORD(v7) = 514;
    v4 = 0;
    memset(v10, 0, v7);
    UrlComponents.dwHostNameLength = 257;
    UrlComponents.lpszHostName = (LPWSTR)v10;
    if ( InternetCrackUrlW(a1, wcslen((const unsigned __int16 *)a1), 0, &UrlComponents) )
    {
      v4 = 1;
      v5 = wcslen(v10);
      _AllocStringWorker<CTCoAllocPolicy>(v10, v5, v5, a2);
    }
    else
    {
      GetLastError();
    }
  }
  return v4;
}
