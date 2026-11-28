/*
 * XREFs of ?_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF45B8
 * Callers:
 *     _ShellExecuteRegApp@12 @ 0x69CF478A (_ShellExecuteRegApp@12.c)
 * Callees:
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x698CA0C7 (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 *     ?RemovePathFromCommand@@YGPBGPBG@Z @ 0x69AB25D4 (-RemovePathFromCommand@@YGPBGPBG@Z.c)
 *     _IUnknown_WaitForSteadyState@8 @ 0x69CF46B1 (_IUnknown_WaitForSteadyState@8.c)
 *     _McTemplateU0qz_EventWriteTransfer@16 @ 0x69CF4703 (_McTemplateU0qz_EventWriteTransfer@16.c)
 *     __ShellExecuteRunApp@32 @ 0x69CF4A34 (__ShellExecuteRunApp@32.c)
 */

HRESULT __fastcall _ShellExecuteRegAppWorker(unsigned __int16 *a1, char a2, int a3)
{
  HRESULT v5; // esi
  wchar_t *v6; // eax
  HANDLE v7; // eax
  char ProcessId; // al
  wchar_t *v9; // eax
  int v11; // [esp-18h] [ebp-34h]
  int v12; // [esp-14h] [ebp-30h]
  int v13; // [esp-10h] [ebp-2Ch]
  int v14; // [esp-Ch] [ebp-28h]
  int v15; // [esp-8h] [ebp-24h]
  wchar_t *v16; // [esp-4h] [ebp-20h]
  void *v17; // [esp+0h] [ebp-1Ch]
  unsigned int v18; // [esp+4h] [ebp-18h]
  LPVOID v19; // [esp+10h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF
  HANDLE hProcess; // [esp+18h] [ebp-4h] BYREF

  v5 = SHEvaluateSystemCommandTemplateWithOptions(a1, 0, (LPWSTR *)&pv, 0, (LPWSTR *)&v19);
  if ( v5 >= 0 )
  {
    if ( (byte_69D46941 & 0x40) != 0 )
    {
      v6 = RemovePathFromCommand(a1);
      McTemplateU0z_EventWriteTransfer(v6);
    }
    v5 = _ShellExecuteRunApp((PCWSTR)pv, v11, v12, v13, v14, v15, &hProcess);
    if ( v5 < 0 || (v7 = hProcess) == 0 )
    {
      if ( (byte_69D46941 & 0x40) != 0 )
      {
        v9 = RemovePathFromCommand(a1);
        McTemplateU0qz_EventWriteTransfer(0, v9);
      }
      goto LABEL_16;
    }
    if ( (a2 & 2) != 0 )
    {
      SetPriorityClass(hProcess, 0x80u);
      SHProcessMessagesUntilEvent((unsigned int)hProcess, (void **)0xFFFFFFFF, v17, v18);
    }
    else
    {
      if ( (a2 & 0x40) == 0 )
      {
LABEL_11:
        if ( (byte_69D46941 & 0x40) != 0 )
        {
          v16 = RemovePathFromCommand(a1);
          ProcessId = GetProcessId(hProcess);
          McTemplateU0qz_EventWriteTransfer(ProcessId, v16);
          v7 = hProcess;
        }
        CloseHandle(v7);
LABEL_16:
        CoTaskMemFree(pv);
        CoTaskMemFree(v19);
        return v5;
      }
      IUnknown_WaitForSteadyState();
    }
    v7 = hProcess;
    goto LABEL_11;
  }
  return v5;
}
