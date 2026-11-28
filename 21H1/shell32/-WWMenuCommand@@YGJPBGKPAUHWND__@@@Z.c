/*
 * XREFs of ?WWMenuCommand@@YGJPBGKPAUHWND__@@@Z @ 0x69CB4405
 * Callers:
 *     ?OnMenuCommand@CDefView@@UAGJK@Z @ 0x69A43760 (-OnMenuCommand@CDefView@@UAGJK@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??1ShStrW@@QAE@XZ @ 0x69A27F49 (--1ShStrW@@QAE@XZ.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4 (-Reset@ShStrW@@QAEXXZ.c)
 *     ?_SetStr@ShStrW@@AAEJPBGK@Z @ 0x69CB30C1 (-_SetStr@ShStrW@@AAEJPBGK@Z.c)
 *     ?AppendSearchParsingNameEscaped@@YGJPBGPAVShStrW@@@Z @ 0x69CB3F30 (-AppendSearchParsingNameEscaped@@YGJPBGPAVShStrW@@@Z.c)
 *     ?_InvokeDefaultBrowserSearch@@YGJPBG@Z @ 0x69CB4514 (-_InvokeDefaultBrowserSearch@@YGJPBG@Z.c)
 *     ?_InvokeInternetSearchExtension@@YGJPBGPAUHWND__@@@Z @ 0x69CB45D7 (-_InvokeInternetSearchExtension@@YGJPBGPAUHWND__@@@Z.c)
 */

int __userpurge WWMenuCommand@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        HWND a5)
{
  int appended; // esi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  size_t v12; // [esp-4h] [ebp-DCh]
  HWND v13; // [esp+4h] [ebp-D4h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-CCh] BYREF
  HLOCAL v15[33]; // [esp+48h] [ebp-90h] BYREF
  const WCHAR *v16; // [esp+CCh] [ebp-Ch]
  int v17; // [esp+D0h] [ebp-8h]

  appended = -2147467259;
  v7 = a1 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( !v8 )
      return _InvokeDefaultBrowserSearch((const unsigned __int16 *)HIDWORD(v12));
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        return appended;
      goto LABEL_5;
    }
    return _InvokeInternetSearchExtension((const unsigned __int16 *)HIDWORD(v12), v13);
  }
LABEL_5:
  v17 = 65;
  LOWORD(v15[0]) = 0;
  v16 = (const WCHAR *)v15;
  ShStrW::Reset(v15);
  appended = ShStrW::_SetStr((ShStrW *)v15, (const unsigned __int16 *)0x80004005, (WCHAR *)L"search:query=", 0xFFFFFFFF);
  if ( appended >= 0 )
  {
    appended = AppendSearchParsingNameEscaped(a2, (ShStrW *)v15);
    if ( appended >= 0 )
    {
      LODWORD(v12) = 60;
      memset(&pExecInfo, 0, v12);
      pExecInfo.lpFile = v16;
      pExecInfo.cbSize = 60;
      pExecInfo.hwnd = (HWND)a3;
      pExecInfo.nShow = 1;
      appended = ShellExecuteExW(&pExecInfo) ? 0 : -2147467259;
    }
  }
  ShStrW::~ShStrW((ShStrW *)v15);
  return appended;
}
