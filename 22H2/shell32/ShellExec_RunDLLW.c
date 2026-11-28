/*
 * XREFs of ShellExec_RunDLLW @ 0x180202E90
 * Callers:
 *     ShellExec_RunDLLA @ 0x180202DE0 (ShellExec_RunDLLA.c)
 * Callees:
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800834C0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

void __fastcall ShellExec_RunDLLW(HWND a1, __int64 a2, PWSTR a3, int a4)
{
  ULONG v7; // edi
  PWSTR v8; // rax
  DWORD LastError; // eax
  LPVOID pv; // [rsp+30h] [rbp-69h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-59h] BYREF
  int piRet; // [rsp+B0h] [rbp+17h] BYREF

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v7 = 256;
  if ( !a3 || !*a3 )
    return;
  if ( *a3 != 63 )
    goto LABEL_8;
  if ( StrToIntExW(a3 + 1, 1, &piRet) )
    v7 = piRet | 0x100;
  v8 = StrChrW(a3 + 1, 0x3Fu);
  if ( v8 )
  {
    a3 = v8 + 1;
LABEL_8:
    if ( (int)SHEvaluateSystemCommandTemplateWithOptions(a3, 0, (LPWSTR *)&pv, 0LL, (LPWSTR *)&v11) >= 0 )
    {
      pExecInfo.lpFile = (LPCWSTR)pv;
      pExecInfo.lpParameters = (LPCWSTR)v11;
      pExecInfo.hwnd = a1;
      pExecInfo.nShow = a4;
      pExecInfo.fMask = v7;
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        LastError = GetLastError();
        ExitProcess(LastError);
      }
      CoTaskMemFree(pv);
      CoTaskMemFree(v11);
    }
  }
}
