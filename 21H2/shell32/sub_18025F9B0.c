/*
 * XREFs of sub_18025F9B0 @ 0x18025F9B0
 * Callers:
 *     sub_1801253F0 @ 0x1801253F0 (sub_1801253F0.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

BOOL __fastcall sub_18025F9B0(int a1)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = L"shell:::{5399E694-6CE5-4D6C-8FCE-1D8870FDCBA0}";
  pExecInfo.fMask = 67109132;
  pExecInfo.nShow = a1;
  return ShellExecuteExW(&pExecInfo);
}
