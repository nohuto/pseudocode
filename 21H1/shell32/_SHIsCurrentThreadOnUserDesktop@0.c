/*
 * XREFs of _SHIsCurrentThreadOnUserDesktop@0 @ 0x69A6702A
 * Callers:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 *     ?_CheckIfControlPanelAppletDisabled@@YGHPAUHWND__@@@Z @ 0x69A7F225 (-_CheckIfControlPanelAppletDisabled@@YGHPAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall SHIsCurrentThreadOnUserDesktop()
{
  BOOL v0; // esi
  HWINSTA ProcessWindowStation; // edi
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // ebx
  int v4; // ecx
  int v5; // ecx
  WCHAR *v6; // edi
  PVOID hMem; // [esp+8h] [ebp-10h] BYREF
  PVOID pvInfo; // [esp+Ch] [ebp-Ch] BYREF
  DWORD nLengthNeeded; // [esp+10h] [ebp-8h] BYREF

  v0 = 0;
  ProcessWindowStation = GetProcessWindowStation();
  if ( ProcessWindowStation )
  {
    CurrentThreadId = GetCurrentThreadId();
    ThreadDesktop = GetThreadDesktop(CurrentThreadId);
    if ( ThreadDesktop )
    {
      nLengthNeeded = 0;
      GetUserObjectInformationW(ProcessWindowStation, 2, 0, 0, &nLengthNeeded);
      if ( nLengthNeeded )
      {
        if ( _AllocArray<unsigned short,CTLocalAllocPolicy>(v4, 64, nLengthNeeded, &pvInfo) >= 0 )
        {
          if ( GetUserObjectInformationW(ProcessWindowStation, 2, pvInfo, nLengthNeeded, &nLengthNeeded) )
          {
            nLengthNeeded = 0;
            GetUserObjectInformationW(ThreadDesktop, 2, 0, 0, &nLengthNeeded);
            if ( nLengthNeeded )
            {
              if ( _AllocArray<unsigned short,CTLocalAllocPolicy>(v5, 64, nLengthNeeded, &hMem) >= 0 )
              {
                v6 = (WCHAR *)hMem;
                if ( GetUserObjectInformationW(ThreadDesktop, 2, hMem, nLengthNeeded, &nLengthNeeded)
                  && !StrCmpICW((LPCWSTR)pvInfo, L"WinSta0")
                  && StrCmpICW(v6, L"WinLogon") )
                {
                  v0 = StrCmpICW(v6, L"Screen-Saver") != 0;
                }
                LocalFree(v6);
              }
            }
          }
          LocalFree(pvInfo);
        }
      }
    }
  }
  return v0;
}
