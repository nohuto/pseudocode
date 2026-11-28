/*
 * XREFs of ?_AddClassicAppEntry@CShellFeedbackService@@AAEJPAUHWND__@@PAUIObjectCollection@@@Z @ 0x1026557F
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z @ 0x102645A0 (-GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AAEJPAUIImmersiveLauncher@@PAUIObjectCollection@@@Z @ 0x10265775 (-_AddLauncherEntry@CShellFeedbackService@@AAEJPAUIImmersiveLauncher@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?SHExePathFromPid@@YGJKPAGI@Z @ 0x1026531E (-SHExePathFromPid@@YGJKPAGI@Z.c)
 *     ?_GetFeedbackContextFromExePath@CShellFeedbackService@@AAEJPBGPAPAUIFeedbackHubApp@@@Z @ 0x102657EE (-_GetFeedbackContextFromExePath@CShellFeedbackService@@AAEJPBGPAPAUIFeedbackHubApp@@@Z.c)
 */

int __thiscall CShellFeedbackService::_AddClassicAppEntry(
        CShellFeedbackService *this,
        HWND hWnd,
        struct IObjectCollection *a3)
{
  unsigned int v3; // ecx
  signed int FeedbackContextFromExePath; // esi
  signed int LastError; // eax
  bool v6; // sf
  CShellFeedbackService *v7; // ecx
  size_t v9; // [esp-4h] [ebp-230h]
  unsigned __int16 *v10; // [esp+0h] [ebp-22Ch]
  unsigned int v11; // [esp+4h] [ebp-228h]
  DWORD dwProcessId; // [esp+10h] [ebp-21Ch] BYREF
  unsigned __int16 v13[266]; // [esp+14h] [ebp-218h] BYREF
  int v14; // [esp+228h] [ebp-4h]

  LODWORD(v9) = 520;
  memset(v13, 0, v9);
  v13[0] = 0;
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
  {
    FeedbackContextFromExePath = SHExePathFromPid((char *)v13, dwProcessId, v3, v10, v11);
  }
  else
  {
    LastError = GetLastError();
    FeedbackContextFromExePath = LastError;
    v6 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_6;
    FeedbackContextFromExePath = (unsigned __int16)LastError | 0x80070000;
  }
  v6 = FeedbackContextFromExePath < 0;
LABEL_6:
  if ( !v6 )
  {
    dwProcessId = 0;
    v14 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&dwProcessId);
    FeedbackContextFromExePath = CShellFeedbackService::_GetFeedbackContextFromExePath(
                                   v7,
                                   v13,
                                   (struct IFeedbackHubApp **)&dwProcessId);
    if ( FeedbackContextFromExePath >= 0 )
      FeedbackContextFromExePath = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, DWORD))a3->lpVtbl->AddObject)(
                                     a3->lpVtbl->AddObject,
                                     a3,
                                     dwProcessId);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&dwProcessId);
  }
  return FeedbackContextFromExePath;
}
