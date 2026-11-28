/*
 * XREFs of ?GetProcessTypeFromWindow@CallerIdentity@@YGJPAUHWND__@@PAW4PROCESS_UICONTEXT@@@Z @ 0x103E4A10
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1P.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CallerIdentity::GetProcessTypeFromWindow(HWND a1, _DWORD *a2)
{
  signed int v3; // eax
  unsigned int v4; // esi
  bool v5; // sf
  HANDLE v6; // edi
  signed int LastError; // eax
  bool v8; // sf
  int v10; // [esp+8h] [ebp-Ch] BYREF
  DWORD dwProcessId; // [esp+10h] [ebp-4h] BYREF

  if ( GetWindowThreadProcessId(a1, &dwProcessId) )
  {
    v4 = 0;
    v6 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v6 )
    {
      if ( GetProcessUIContextInformation(v6, &v10) )
        *a2 = v10;
      else
        v4 = -2147024890;
      CloseHandle(v6);
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        return -2147467259;
    }
  }
  else
  {
    v3 = GetLastError();
    v4 = v3;
    v5 = v3 < 0;
    if ( v3 > 0 )
    {
      v4 = (unsigned __int16)v3 | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v4;
}
