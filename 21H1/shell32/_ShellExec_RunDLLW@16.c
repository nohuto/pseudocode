/*
 * XREFs of _ShellExec_RunDLLW@16 @ 0x69A398F0
 * Callers:
 *     _ShellExec_RunDLLA@16 @ 0x69A39870 (_ShellExec_RunDLLA@16.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __stdcall ShellExec_RunDLLW(HWND a1, int a2, unsigned __int16 *a3, int a4)
{
  unsigned __int16 *v4; // esi
  ULONG v5; // edi
  PWSTR v6; // eax
  UINT LastError; // eax
  size_t v8; // [esp-4h] [ebp-5Ch]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-4Ch] BYREF
  LPVOID v10; // [esp+48h] [ebp-10h] BYREF
  LPVOID pv; // [esp+4Ch] [ebp-Ch] BYREF
  int piRet; // [esp+50h] [ebp-8h] BYREF

  v4 = a3;
  LODWORD(v8) = 56;
  pExecInfo.cbSize = 60;
  memset(&pExecInfo.fMask, 0, v8);
  v5 = 256;
  if ( !a3 || !*a3 )
    return;
  if ( *a3 != 63 )
    goto LABEL_8;
  if ( StrToIntExW(a3 + 1, 1, &piRet) )
    v5 = piRet | 0x100;
  v6 = StrChrW(a3 + 1, 0x3Fu);
  if ( v6 )
  {
    v4 = v6 + 1;
LABEL_8:
    if ( SHEvaluateSystemCommandTemplateWithOptions(v4, 0, (LPWSTR *)&pv, 0, (LPWSTR *)&v10) >= 0 )
    {
      pExecInfo.lpFile = (LPCWSTR)pv;
      pExecInfo.lpParameters = (LPCWSTR)v10;
      pExecInfo.nShow = a4;
      pExecInfo.hwnd = a1;
      pExecInfo.fMask = v5;
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        LastError = GetLastError();
        ExitProcess(LastError);
      }
      CoTaskMemFree(pv);
      CoTaskMemFree(v10);
    }
  }
}
