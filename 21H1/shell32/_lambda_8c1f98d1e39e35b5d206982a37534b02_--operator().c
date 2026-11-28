/*
 * XREFs of _lambda_8c1f98d1e39e35b5d206982a37534b02_::operator() @ 0x69997BF7
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c1f98d1e39e35b5d206982a37534b02___::Run @ 0x69997CA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8c1f98d1e39e35b5d206982a37534b02___--Run.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A4EFFD (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void __thiscall lambda_8c1f98d1e39e35b5d206982a37534b02_::operator()(int this)
{
  size_t v2; // [esp-4h] [ebp-48h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+4h] [ebp-40h] BYREF

  LODWORD(v2) = 60;
  memset(&pExecInfo, 0, v2);
  pExecInfo.hwnd = *(HWND *)this;
  pExecInfo.lpFile = *(LPCWSTR *)(this + 4);
  pExecInfo.cbSize = 60;
  pExecInfo.fMask = 67109120;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
    wil::details::in1diag3::_Log_GetLastError(
      (wil::details::in1diag3 *)"shell\\shell32\\confirmationui.cpp",
      (void *)pExecInfo.cbSize,
      pExecInfo.fMask,
      (const char *)pExecInfo.hwnd);
}
