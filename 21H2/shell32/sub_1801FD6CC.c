/*
 * XREFs of sub_1801FD6CC @ 0x1801FD6CC
 * Callers:
 *     SHInvokePrinterCommandW @ 0x1801FEA00 (SHInvokePrinterCommandW.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1801FD6CC(HWND a1, void *a2, const WCHAR *a3, const WCHAR *a4, int a5)
{
  unsigned int v9; // ebx
  signed int LastError; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-A8h] BYREF

  pExecInfo.cbSize = 112;
  memset(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpVerb = a3;
  pExecInfo.hwnd = a1;
  pExecInfo.lpParameters = a4;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = a5 != 0 ? 268 : 1048588;
  pExecInfo.lpIDList = a2;
  v9 = 0;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v9;
}
