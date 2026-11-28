/*
 * XREFs of ?BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z @ 0x69D0F12C
 * Callers:
 *     ?BuildDavSendBufferAndPost@@YGJPAXPBG1PAEK@Z @ 0x69D0F33D (-BuildDavSendBufferAndPost@@YGJPAXPBG1PAEK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?GetComputerNameForUNCPathEx@@YGJPBGPAGIPAPBG@Z @ 0x69AD603A (-GetComputerNameForUNCPathEx@@YGJPBGPAGIPAPBG@Z.c)
 *     ?StringCchPrintfA@@YAJPADIPBDZZ @ 0x69BA54A5 (-StringCchPrintfA@@YAJPADIPBDZZ.c)
 *     _WideStrToUrlEncode@12 @ 0x69CB99A3 (_WideStrToUrlEncode@12.c)
 *     ?AppendReqToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBD@Z @ 0x69D0F034 (-AppendReqToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBD@Z.c)
 *     ?AppendToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBXK@Z @ 0x69D0F0B6 (-AppendToDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@PAKKPBXK@Z.c)
 */

struct _DAV_HTTP_SEND_BUFFER *__userpurge BuildDavSendBuffer@<eax>(
        _WORD *a1@<ecx>,
        struct _DAV_HTTP_SEND_BUFFER *a2,
        LPCWCH lpWideCharStr,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int *a6)
{
  const WCHAR *v6; // ebx
  _DWORD *v7; // esi
  char *v8; // edi
  int v9; // edx
  __int16 v10; // ax
  struct _DAV_HTTP_SEND_BUFFER *appended; // ecx
  struct _DAV_HTTP_SEND_BUFFER *v12; // kr00_4
  struct _DAV_HTTP_SEND_BUFFER *v13; // eax
  int v15; // [esp-4h] [ebp-142Ch]
  size_t v16; // [esp-4h] [ebp-142Ch]
  unsigned int v17; // [esp+0h] [ebp-1428h]
  const void *v18; // [esp+0h] [ebp-1428h]
  const void *v19; // [esp+0h] [ebp-1428h]
  const void *v20; // [esp+0h] [ebp-1428h]
  unsigned int v21; // [esp+0h] [ebp-1428h]
  const unsigned __int16 **v22; // [esp+4h] [ebp-1424h]
  unsigned int v23; // [esp+4h] [ebp-1424h]
  unsigned int v24; // [esp+4h] [ebp-1424h]
  unsigned int v25; // [esp+4h] [ebp-1424h]
  const char *v26; // [esp+4h] [ebp-1424h]
  const WCHAR *v27; // [esp+10h] [ebp-1418h] BYREF
  char v28[2048]; // [esp+14h] [ebp-1414h] BYREF
  char v29[2048]; // [esp+814h] [ebp-C14h] BYREF
  char v30[520]; // [esp+1014h] [ebp-414h] BYREF
  unsigned int v31[130]; // [esp+121Ch] [ebp-20Ch] BYREF

  v6 = lpWideCharStr;
  v7 = a1;
  v27 = (const WCHAR *)a2;
  v8 = (char *)((char *)L"POST" - (char *)a1);
  v9 = 32;
  do
  {
    if ( v9 == -2147483614 )
      break;
    v10 = *(_WORD *)((char *)a1 + (_DWORD)v8);
    if ( !v10 )
      break;
    *a1++ = v10;
    --v9;
  }
  while ( v9 );
  if ( !v9 )
    --a1;
  *a1 = 0;
  appended = v9 != 0 ? 0 : (struct _DAV_HTTP_SEND_BUFFER *)-2147024774;
  if ( v9 )
  {
    GetComputerNameForUNCPathEx(
      v30,
      v27,
      (const unsigned __int16 *)0x104,
      v9 != 0 ? 0 : (unsigned __int16 *)-2147024774,
      v17,
      v22);
    appended = (struct _DAV_HTTP_SEND_BUFFER *)StringCchPrintfW(
                                                 (va_list)0x104,
                                                 (unsigned __int16 *)v31,
                                                 260,
                                                 L"\\\\%s\\_vti_bin\\shtml.dll\\_vti_rpc",
                                                 v30);
    if ( (int)appended >= 0 )
    {
      v27 = 0;
      v7[17] = 0;
      v12 = (struct _DAV_HTTP_SEND_BUFFER *)wcslen((const unsigned __int16 *)v31);
      v15 = 2 * (_DWORD)v12 + 2;
      v7[16] = v15;
      appended = (struct _DAV_HTTP_SEND_BUFFER *)AppendToDavSendBuffer(
                                                   (int *)&v27,
                                                   (int)v7,
                                                   (unsigned int)lpWideCharStr,
                                                   v12,
                                                   v31,
                                                   v15,
                                                   v18,
                                                   v23);
      if ( (int)appended >= 0 )
      {
        v7[19] = v27;
        v7[18] = 2;
        v13 = (struct _DAV_HTTP_SEND_BUFFER *)AppendToDavSendBuffer(
                                                (int *)&v27,
                                                (int)v7,
                                                (unsigned int)lpWideCharStr,
                                                appended,
                                                (unsigned int *)L"Content-Type: application/x-www-form-urlencoded",
                                                96,
                                                v19,
                                                v24);
        appended = v13;
        if ( (int)v13 >= 0 )
        {
          appended = (struct _DAV_HTTP_SEND_BUFFER *)AppendToDavSendBuffer(
                                                       (int *)&v27,
                                                       (int)v7,
                                                       (unsigned int)lpWideCharStr,
                                                       v13,
                                                       (unsigned int *)L"X-Vermeer-Content-Type: application/x-www-form-urlencoded",
                                                       116,
                                                       v20,
                                                       v25);
          if ( (int)appended >= 0 )
          {
            LODWORD(v16) = 2048;
            memset(v29, 0, v16);
            if ( !*lpWideCharStr )
              v6 = L"/";
            appended = (struct _DAV_HTTP_SEND_BUFFER *)WideStrToUrlEncode(v6, v29, 2048);
            if ( (int)appended >= 0 )
            {
              appended = (struct _DAV_HTTP_SEND_BUFFER *)StringCchPrintfA(
                                                           v28,
                                                           0x800u,
                                                           "method=url+to+web+url%%3a6%%2e0%%2e2%%2e6411&url=%s",
                                                           v29);
              if ( (int)appended >= 0 )
              {
                v7[21] = v27;
                v7[20] = strlen(v28);
                appended = (struct _DAV_HTTP_SEND_BUFFER *)AppendReqToDavSendBuffer(
                                                             (int *)&v27,
                                                             (int)v7,
                                                             appended,
                                                             v28,
                                                             v21,
                                                             v26);
                if ( (int)appended >= 0 )
                  *(_DWORD *)a4 = v27 + 44;
              }
            }
          }
        }
      }
    }
  }
  return appended;
}
