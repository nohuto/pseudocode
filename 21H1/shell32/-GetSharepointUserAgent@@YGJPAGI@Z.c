/*
 * XREFs of ?GetSharepointUserAgent@@YGJPAGI@Z @ 0x69D0F92F
 * Callers:
 *     ?_Navigate@CSharePointView@@AAEJPBG@Z @ 0x69C1E167 (-_Navigate@CSharePointView@@AAEJPBG@Z.c)
 *     ?BuildDavVerifySendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1UURL_COMPONENTSW@@PAK@Z @ 0x69D0F396 (-BuildDavVerifySendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1UURL_COMPONENTSW@@PAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

unsigned int __fastcall GetSharepointUserAgent(unsigned __int16 *a1, signed int a2)
{
  void *v5; // eax
  void *v6; // esi
  size_t v7; // [esp-4h] [ebp-12Ch]
  void *v8; // [esp+0h] [ebp-128h]
  const char *v9; // [esp+4h] [ebp-124h]
  _OSVERSIONINFOW VersionInformation; // [esp+8h] [ebp-120h] BYREF
  void *retaddr; // [esp+12Ch] [ebp+4h]

  LODWORD(v7) = 272;
  VersionInformation.dwOSVersionInfoSize = 276;
  memset(&VersionInformation.dwMajorVersion, 0, v7);
  if ( !GetVersionExW(&VersionInformation) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\lib\\webdavutil\\webdavutil.cpp",
             v8,
             (unsigned int)v9,
             (const char *)VersionInformation.dwOSVersionInfoSize);
  v5 = (void *)StringCchPrintfW(
                 (va_list)a1,
                 a1,
                 a2,
                 L"User-Agent: non-browser; (Windows NT %d.%d.%d)\r\n",
                 VersionInformation.dwMajorVersion,
                 VersionInformation.dwMinorVersion,
                 VersionInformation.dwBuildNumber);
  v6 = v5;
  if ( (int)v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\lib\\webdavutil\\webdavutil.cpp",
    v5,
    (unsigned int)v8,
    v9,
    VersionInformation.dwOSVersionInfoSize);
  return (unsigned int)v6;
}
