/*
 * XREFs of sub_180125314 @ 0x180125314
 * Callers:
 *     sub_1801253F0 @ 0x1801253F0 (sub_1801253F0.c)
 *     sub_18025FBA0 @ 0x18025FBA0 (sub_18025FBA0.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180125314(HWND a1, const WCHAR *a2, const WCHAR *a3, int a4, DWORD *a5, HINSTANCE a6)
{
  unsigned int v10; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-B8h] BYREF

  SetForegroundWindow(a1);
  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.hwnd = a1;
  pExecInfo.lpFile = a2;
  pExecInfo.fMask = 0x4000000;
  pExecInfo.lpParameters = a3;
  pExecInfo.nShow = a4;
  if ( a6 )
  {
    pExecInfo.fMask = 201326592;
    pExecInfo.hInstApp = a6;
  }
  v10 = ShellExecuteExW(&pExecInfo);
  if ( !v10 && a5 )
    *a5 = GetLastError();
  return v10;
}
