/*
 * XREFs of ?ExecuteVerbOnPrinterPidl@@YGJPAUHWND__@@PAU_ITEMIDLIST_ABSOLUTE@@PBG2H@Z @ 0x69A35AEA
 * Callers:
 *     _SHInvokePrinterCommandW@20 @ 0x69A366B0 (_SHInvokePrinterCommandW@20.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge ExecuteVerbOnPrinterPidl@<eax>(
        void *a1@<edx>,
        HWND a2@<ecx>,
        const WCHAR *a3,
        struct _ITEMIDLIST_ABSOLUTE *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        int a7)
{
  int result; // eax
  size_t v9; // [esp-4h] [ebp-54h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+10h] [ebp-40h] BYREF

  LODWORD(v9) = 56;
  pExecInfo.cbSize = 60;
  memset(&pExecInfo.fMask, 0, v9);
  pExecInfo.lpIDList = a1;
  pExecInfo.lpVerb = a3;
  pExecInfo.hwnd = a2;
  pExecInfo.lpParameters = (LPCWSTR)a4;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = a5 != 0 ? 268 : 1048588;
  if ( ShellExecuteExW(&pExecInfo) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
