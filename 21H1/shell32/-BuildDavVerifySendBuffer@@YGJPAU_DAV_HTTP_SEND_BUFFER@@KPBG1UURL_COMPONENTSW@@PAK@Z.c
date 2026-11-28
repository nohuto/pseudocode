/*
 * XREFs of ?BuildDavVerifySendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1UURL_COMPONENTSW@@PAK@Z @ 0x69D0F396
 * Callers:
 *     ?BuildDavVerifySendBufferAndPost@@YGJPAXPBG1UURL_COMPONENTSW@@@Z @ 0x69D0F678 (-BuildDavVerifySendBufferAndPost@@YGJPAXPBG1UURL_COMPONENTSW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?AppendToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBXK@Z @ 0x69D0F0B6 (-AppendToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBXK@Z.c)
 *     ?BuildSharepointPathAndQuery@@YGJPBG0000PAGI@Z @ 0x69D0F752 (-BuildSharepointPathAndQuery@@YGJPBG0000PAGI@Z.c)
 *     ?GetSharepointUserAgent@@YGJPAGI@Z @ 0x69D0F92F (-GetSharepointUserAgent@@YGJPAGI@Z.c)
 */

unsigned int __userpurge BuildDavVerifySendBuffer@<eax>(
        char *a1@<ecx>,
        struct _DAV_HTTP_SEND_BUFFER *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct URL_COMPONENTSW a6,
        unsigned int *a7)
{
  char *v7; // ebx
  LPWSTR lpszExtraInfo; // edi
  int v9; // edx
  __int16 v10; // ax
  void *SharepointUserAgent; // esi
  struct _DAV_HTTP_SEND_BUFFER *v13; // kr04_4
  struct _DAV_HTTP_SEND_BUFFER *v14; // kr08_4
  int v15; // eax
  size_t v16; // [esp-4h] [ebp-2118h]
  int v17; // [esp-4h] [ebp-2118h]
  unsigned __int16 *v18; // [esp+0h] [ebp-2114h]
  void *v19; // [esp+0h] [ebp-2114h]
  const char *v20; // [esp+4h] [ebp-2110h]
  const char *v21; // [esp+8h] [ebp-210Ch]
  _DWORD v22[15]; // [esp+Ch] [ebp-2108h] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [esp+48h] [ebp-20CCh] BYREF
  unsigned __int16 *v24; // [esp+84h] [ebp-2090h]
  DWORD dwUrlLength; // [esp+88h] [ebp-208Ch] BYREF
  int v26; // [esp+8Ch] [ebp-2088h] BYREF
  unsigned int szUrl[1024]; // [esp+90h] [ebp-2084h] BYREF
  unsigned __int16 v28[2048]; // [esp+1090h] [ebp-1084h] BYREF
  unsigned int v29[32]; // [esp+2090h] [ebp-84h] BYREF
  void *retaddr; // [esp+2118h] [ebp+4h]

  v7 = a1;
  dwUrlLength = (DWORD)a2;
  v24 = a3;
  qmemcpy(v22, &a4, sizeof(v22));
  lpszExtraInfo = a6.lpszExtraInfo;
  v26 = 0;
  v9 = 32;
  *(_DWORD *)a6.lpszExtraInfo = 0;
  do
  {
    if ( v9 == -2147483614 )
      break;
    v10 = *(_WORD *)&a1[(char *)L"HEAD" - v7];
    if ( !v10 )
      break;
    *(_WORD *)a1 = v10;
    a1 += 2;
    --v9;
  }
  while ( v9 );
  if ( !v9 )
    a1 -= 2;
  *(_WORD *)a1 = 0;
  SharepointUserAgent = v9 != 0 ? 0 : (void *)-2147024774;
  if ( !v9 )
    goto LABEL_8;
  LODWORD(v16) = 4096;
  memset(v28, 0, v16);
  SharepointUserAgent = (void *)BuildSharepointPathAndQuery(
                                  v24,
                                  L"*.*",
                                  0,
                                  v28,
                                  (const unsigned __int16 *)0x800,
                                  v18,
                                  (unsigned int)v20);
  if ( (int)SharepointUserAgent < 0 )
    goto LABEL_8;
  LODWORD(v16) = 4096;
  memset(szUrl, 0, v16);
  dwUrlLength = 2048;
  memset(&UrlComponents.nPort + 1, 0, 18);
  UrlComponents.lpszScheme = (LPWSTR)v22[1];
  UrlComponents.dwSchemeLength = v22[2];
  UrlComponents.lpszHostName = (LPWSTR)v22[4];
  UrlComponents.dwHostNameLength = v22[5];
  UrlComponents.lpszExtraInfo = 0;
  UrlComponents.dwExtraInfoLength = 0;
  UrlComponents.dwStructSize = 60;
  UrlComponents.lpszUrlPath = v28;
  UrlComponents.nScheme = v22[3];
  UrlComponents.nPort = v22[6];
  UrlComponents.dwUrlPathLength = wcslen(v28);
  if ( !InternetCreateUrlW(&UrlComponents, 0, (LPWSTR)szUrl, &dwUrlLength) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\lib\\webdavutil\\webdavutil.cpp",
             v19,
             (unsigned int)v20,
             v21);
  *((_DWORD *)v7 + 17) = 0;
  v13 = (struct _DAV_HTTP_SEND_BUFFER *)wcslen((const unsigned __int16 *)szUrl);
  v17 = 2 * (_DWORD)v13 + 2;
  *((_DWORD *)v7 + 16) = v17;
  SharepointUserAgent = (void *)AppendToDavSendBuffer(
                                  &v26,
                                  (int)v7,
                                  (unsigned int)v7,
                                  v13,
                                  szUrl,
                                  v17,
                                  v19,
                                  (unsigned int)v20);
  if ( (int)SharepointUserAgent < 0
    || (*((_DWORD *)v7 + 19) = v26,
        *((_DWORD *)v7 + 18) = 1,
        SharepointUserAgent = (void *)GetSharepointUserAgent((unsigned __int16 *)HIDWORD(v16), (unsigned int)v20),
        (int)SharepointUserAgent < 0)
    || (v14 = (struct _DAV_HTTP_SEND_BUFFER *)wcslen((const unsigned __int16 *)v29),
        SharepointUserAgent = (void *)AppendToDavSendBuffer(
                                        &v26,
                                        (int)v7,
                                        (unsigned int)v7,
                                        v14,
                                        v29,
                                        2 * (_DWORD)v14 + 2,
                                        (const void *)HIDWORD(v16),
                                        (unsigned int)v20),
        (int)SharepointUserAgent < 0) )
  {
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\lib\\webdavutil\\webdavutil.cpp",
      SharepointUserAgent,
      HIDWORD(v16),
      v20,
      (int)v21);
    return (unsigned int)SharepointUserAgent;
  }
  v15 = v26;
  *((_DWORD *)v7 + 21) = v26;
  *((_DWORD *)v7 + 20) = 0;
  *(_DWORD *)lpszExtraInfo = v15 + 88;
  return 0;
}
