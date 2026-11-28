/*
 * XREFs of sub_1804DFB64 @ 0x1804DFB64
 * Callers:
 *     sub_1804DBFA0 @ 0x1804DBFA0 (sub_1804DBFA0.c)
 *     sub_1804DCA40 @ 0x1804DCA40 (sub_1804DCA40.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

void __fastcall sub_1804DFB64(PCWSTR pszName)
{
  __int64 v2; // rdx
  LPITEMIDLIST v3; // [rsp+30h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-88h] BYREF

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  v3 = 0LL;
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  sub_180296DD8(pszName, v2, 2, &v3, 0LL);
  pExecInfo.lpIDList = v3;
  if ( v3 )
  {
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pExecInfo.lpIDList);
  }
}
