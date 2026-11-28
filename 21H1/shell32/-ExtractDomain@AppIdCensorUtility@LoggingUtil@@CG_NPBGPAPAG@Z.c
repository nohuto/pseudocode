/*
 * XREFs of ?ExtractDomain@AppIdCensorUtility@LoggingUtil@@CG_NPBGPAPAG@Z @ 0x69C38826
 * Callers:
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z @ 0x69C38193 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z @ 0x69C38237 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

char __fastcall LoggingUtil::AppIdCensorUtility::ExtractDomain(const WCHAR *a1, char **a2)
{
  char v4; // bl
  unsigned int v5; // kr00_4
  size_t v7; // [esp-10h] [ebp-260h]
  size_t v8; // [esp-4h] [ebp-254h]
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [esp+Ch] [ebp-244h] BYREF
  WCHAR v10[258]; // [esp+48h] [ebp-208h] BYREF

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
    UrlComponents.lpszHostName = v10;
    if ( InternetCrackUrlW(a1, wcslen(a1), 0, &UrlComponents) )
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
