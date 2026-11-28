/*
 * XREFs of _RunAsNewUser_RunDLLW@16 @ 0x69A1F9C0
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetParameter@@YGJPBGPAURUNASNEWUSERPARAM@@@Z @ 0x69A1EDF5 (-GetParameter@@YGJPBGPAURUNASNEWUSERPARAM@@@Z.c)
 */

signed int __userpurge RunAsNewUser_RunDLLW@<eax>(int a1@<esi>, int a2, int a3, const WCHAR *a4, int a5)
{
  signed int result; // eax
  size_t v6; // [esp-4h] [ebp-CCCh]
  SHELLEXECUTEINFOW pExecInfo; // [esp+4h] [ebp-CC4h] BYREF
  WCHAR v8[56]; // [esp+40h] [ebp-C88h] BYREF
  char v9; // [esp+B0h] [ebp-C18h] BYREF
  __int16 v10; // [esp+2B8h] [ebp-A10h] BYREF
  __int16 v11; // [esp+AB8h] [ebp-210h] BYREF

  result = GetParameter(v8, a4, a1);
  if ( result >= 0 )
  {
    LODWORD(v6) = 56;
    pExecInfo.cbSize = 60;
    memset(&pExecInfo.fMask, 0, v6);
    pExecInfo.lpFile = (LPCWSTR)&v9;
    pExecInfo.lpParameters = (unsigned __int16)-v10 != 0 ? (LPCWSTR)&v10 : 0;
    pExecInfo.lpDirectory = (unsigned __int16)-v11 != 0 ? (LPCWSTR)&v11 : 0;
    pExecInfo.nShow = a5;
    return ShellExecuteExW(&pExecInfo);
  }
  return result;
}
