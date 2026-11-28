/*
 * XREFs of sub_18012EC44 @ 0x18012EC44
 * Callers:
 *     sub_18012ED40 @ 0x18012ED40 (sub_18012ED40.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180220B24 @ 0x180220B24 (sub_180220B24.c)
 */

int __fastcall sub_18012EC44(__int64 a1)
{
  int result; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.hwnd = *(HWND *)a1;
  pExecInfo.lpFile = *(LPCWSTR *)(a1 + 8);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 67109120;
  pExecInfo.nShow = 1;
  result = ShellExecuteExW(&pExecInfo);
  if ( !result )
    return sub_180220B24(retaddr, 1927LL, "shell\\shell32\\confirmationui.cpp");
  return result;
}
