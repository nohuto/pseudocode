/*
 * XREFs of ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1805843C8
 * Callers:
 *     ShellExecuteRegApp @ 0x180584634 (ShellExecuteRegApp.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800834C0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800AA1E8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x18029EAAC (-RemovePathFromCommand@@YAPEBGPEBG@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1805322B4 (McTemplateU0z_EventWriteTransfer.c)
 *     IUnknown_WaitForSteadyState @ 0x180584528 (IUnknown_WaitForSteadyState.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x18058459C (McTemplateU0qz_EventWriteTransfer.c)
 *     _ShellExecuteRunApp @ 0x1805849E0 (_ShellExecuteRunApp.c)
 */

__int64 __fastcall _ShellExecuteRegAppWorker(unsigned __int16 *a1, char a2, void *a3)
{
  int v5; // edi
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  HANDLE v8; // rcx
  HWND v9; // rcx
  const unsigned __int16 *v10; // rbx
  DWORD ProcessId; // eax
  __int64 v12; // rcx
  const unsigned __int16 *v13; // rax
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-30h]
  int v17; // [rsp+28h] [rbp-28h]
  int v18; // [rsp+30h] [rbp-20h]
  LPVOID v19; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hProcess; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  hProcess = a3;
  v5 = SHEvaluateSystemCommandTemplateWithOptions(a1, 0, (LPWSTR *)&pv, 0LL, (LPWSTR *)&v19);
  if ( v5 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
    {
      v6 = RemovePathFromCommand(a1);
      McTemplateU0z_EventWriteTransfer(v7, &ShellTraceId_Explorer_ExecutingFromRunKey_Start, v6);
    }
    v5 = ShellExecuteRunApp((LPCWSTR)pv, v16, v17, v18, &hProcess);
    if ( v5 < 0 || (v8 = hProcess) == 0LL )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
      {
        v13 = RemovePathFromCommand(a1);
        McTemplateU0qz_EventWriteTransfer(v14, &ShellTraceId_Explorer_ExecutingFromRunKey_Stop, 0LL, v13);
      }
      goto LABEL_16;
    }
    if ( (a2 & 2) != 0 )
    {
      SetPriorityClass(hProcess, 0x80u);
      SHProcessMessagesUntilEvent(v9, hProcess, 0xFFFFFFFF);
    }
    else
    {
      if ( (a2 & 0x40) == 0 )
      {
LABEL_11:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
        {
          v10 = RemovePathFromCommand(a1);
          ProcessId = GetProcessId(hProcess);
          McTemplateU0qz_EventWriteTransfer(v12, &ShellTraceId_Explorer_ExecutingFromRunKey_Stop, ProcessId, v10);
          v8 = hProcess;
        }
        CloseHandle(v8);
LABEL_16:
        CoTaskMemFree(pv);
        CoTaskMemFree(v19);
        return (unsigned int)v5;
      }
      IUnknown_WaitForSteadyState(hProcess, hProcess);
    }
    v8 = hProcess;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
