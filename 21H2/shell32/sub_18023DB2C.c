/*
 * XREFs of sub_18023DB2C @ 0x18023DB2C
 * Callers:
 *     SHHelpShortcuts_RunDLLW_0 @ 0x18022D260 (SHHelpShortcuts_RunDLLW_0.c)
 * Callees:
 *     SHCloneSpecialIDList @ 0x180069B10 (SHCloneSpecialIDList.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18023DB2C(LPITEMIDLIST csidl)
{
  unsigned int v2; // ebx
  LPITEMIDLIST v3; // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  v2 = 0;
  v3 = 0LL;
  if ( (unsigned __int64)csidl < 0x10000 )
  {
    v3 = SHCloneSpecialIDList(0LL, (int)csidl, 0);
    csidl = v3;
  }
  pExecInfo.cbSize = 112;
  pExecInfo.lpClass = L"Folder";
  pExecInfo.fMask = 261;
  pExecInfo.lpIDList = csidl;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
    v2 = sub_1800B4744();
  CoTaskMemFree(v3);
  return v2;
}
