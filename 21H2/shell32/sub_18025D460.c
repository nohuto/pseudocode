/*
 * XREFs of sub_18025D460 @ 0x18025D460
 * Callers:
 *     sub_1801F6984 @ 0x1801F6984 (sub_1801F6984.c)
 *     sub_1802D5AB0 @ 0x1802D5AB0 (sub_1802D5AB0.c)
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 *     sub_1804114C0 @ 0x1804114C0 (sub_1804114C0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_970 @ 0x18023E670 (SHELL32_970.c)
 *     SHELL32_GetDiskCleanupPath_0 @ 0x18025D3EC (SHELL32_GetDiskCleanupPath_0.c)
 */

int __fastcall sub_18025D460(__int64 a1, int a2)
{
  int result; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v6[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _WORD v7[264]; // [rsp+4C0h] [rbp+3C0h] BYREF

  result = SHELL32_GetDiskCleanupPath_0(v6, 260);
  if ( result )
  {
    if ( (int)sub_180093F10((char *)sz, 260LL, (const char *)v6, (unsigned int)(a2 + 65)) < 0 )
      return ShellMessageBoxWrapW(hInstance, 0LL, 9043LL);
    if ( (int)SHELL32_970(sz, v7, 0x104u, 0LL) < 0 )
      return ShellMessageBoxWrapW(hInstance, 0LL, 9043LL);
    pExecInfo.hwnd = 0LL;
    pExecInfo.lpVerb = 0LL;
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.lpFile = sz;
    pExecInfo.lpParameters = v7;
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1088;
    pExecInfo.nShow = 1;
    memset(&pExecInfo.hInstApp, 0, 56);
    result = ShellExecuteExW(&pExecInfo);
    if ( result )
    {
      if ( pExecInfo.hProcess )
        return CloseHandle(pExecInfo.hProcess);
    }
    else
    {
      return ShellMessageBoxWrapW(hInstance, 0LL, 9043LL);
    }
  }
  return result;
}
