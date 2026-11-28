/*
 * XREFs of _InvokeFolderPidl@8 @ 0x69A657DA
 * Callers:
 *     _SHHelpShortcuts_RunDLL_Common@16 @ 0x69A59340 (_SHHelpShortcuts_RunDLL_Common@16.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     _SHCloneSpecialIDList@12 @ 0x6996B5E0 (_SHCloneSpecialIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __thiscall InvokeFolderPidl(int csidl)
{
  unsigned int v1; // esi
  LPITEMIDLIST v3; // ebx
  signed int LastError; // eax
  bool v5; // sf
  size_t v7; // [esp-4h] [ebp-50h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-40h] BYREF

  LODWORD(v7) = 60;
  v1 = 0;
  memset(&pExecInfo, 0, v7);
  v3 = 0;
  if ( (csidl & 0xFFFF0000) == 0 )
  {
    v3 = SHCloneSpecialIDList(0, csidl, 0);
    csidl = (int)v3;
  }
  pExecInfo.cbSize = 60;
  pExecInfo.fMask = 261;
  pExecInfo.lpIDList = (void *)csidl;
  pExecInfo.nShow = 1;
  pExecInfo.lpClass = L"Folder";
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    v1 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v1 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      v1 = -2147467259;
  }
  CoTaskMemFree(v3);
  return v1;
}
