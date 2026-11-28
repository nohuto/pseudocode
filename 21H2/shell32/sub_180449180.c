/*
 * XREFs of sub_180449180 @ 0x180449180
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

BOOL __fastcall sub_180449180(__int64 a1)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  pExecInfo.cbSize = 112;
  memset(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpFile = *(LPCWSTR *)(a1 + 16);
  pExecInfo.fMask = 67109632;
  pExecInfo.nShow = 1;
  return ShellExecuteExW(&pExecInfo);
}
