/*
 * XREFs of _OpenStoreQueryByExtension@12 @ 0x69BA594E
 * Callers:
 *     ?InvokeSearchStoreCommand@@YGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A500 (-InvokeSearchStoreCommand@@YGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BA4CD0 (-InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __fastcall OpenStoreQueryByExtension(HINSTANCE a1, int a2, int a3)
{
  _WORD *v4; // ecx
  int v5; // edx
  __int16 v6; // ax
  unsigned int v7; // esi
  void *v8; // eax
  signed int LastError; // eax
  bool v10; // sf
  size_t v12; // [esp-4h] [ebp-D0h]
  unsigned int v13; // [esp+0h] [ebp-CCh]
  unsigned int v14; // [esp+0h] [ebp-CCh]
  const char *v15; // [esp+4h] [ebp-C8h]
  const char *v16; // [esp+4h] [ebp-C8h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-C4h] BYREF
  _WORD v18[66]; // [esp+44h] [ebp-88h] BYREF

  _Fire_CommandHandlerInvokeTelemetry(12388, 0, (int)a1, 2, a2, (IUnknown *)a1, 1);
  v4 = v18;
  v5 = 65;
  do
  {
    if ( v5 == -2147483581 )
      break;
    v6 = *(_WORD *)((char *)v4 + (char *)L"ms-windows-store:Assoc?fileext=" - (char *)v18);
    if ( !v6 )
      break;
    *v4++ = v6;
    --v5;
  }
  while ( v5 );
  if ( !v5 )
    --v4;
  *v4 = 0;
  v7 = v5 != 0 ? 0 : -2147024774;
  if ( v5 )
  {
    if ( a3 == -2 )
    {
      v7 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\openwithmenu.cpp",
        (void *)0x80004005,
        v13,
        v15,
        pExecInfo.cbSize);
    }
    else
    {
      v8 = (void *)StringCchCatW(65, v18, (unsigned __int16 *)(a3 + 2), v13, (const unsigned __int16 *)v15);
      v7 = (unsigned int)v8;
      if ( (int)v8 >= 0 )
      {
        LODWORD(v12) = 56;
        v7 = 0;
        pExecInfo.cbSize = 60;
        memset(&pExecInfo.fMask, 0, v12);
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 0x8000000;
        pExecInfo.lpFile = v18;
        pExecInfo.hInstApp = a1;
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          LastError = GetLastError();
          v7 = LastError;
          v10 = LastError < 0;
          if ( LastError > 0 )
          {
            v7 = (unsigned __int16)LastError | 0x80070000;
            v10 = 1;
          }
          if ( !v10 )
            v7 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\openwithmenu.cpp",
            (void *)v7,
            v14,
            v16,
            pExecInfo.cbSize);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\openwithmenu.cpp",
          v8,
          HIDWORD(v12),
          v16,
          pExecInfo.cbSize);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\openwithmenu.cpp",
      (void *)v7,
      v13,
      v15,
      pExecInfo.cbSize);
  }
  return v7;
}
