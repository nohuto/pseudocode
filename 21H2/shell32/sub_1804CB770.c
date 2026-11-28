/*
 * XREFs of sub_1804CB770 @ 0x1804CB770
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 sub_1804CB770()
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  pExecInfo.cbSize = 112;
  memset(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = L"rundll32.exe";
  pExecInfo.lpParameters = L"dsquery.dll,OpenQueryWindow";
  return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
}
