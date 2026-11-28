/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UAGJXZ @ 0x100FDD30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LauncherContract_CreateInstance@@YGJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@ABU_GUID@@PAPAX@Z @ 0x100EAEE4 (-LauncherContract_CreateInstance@@YGJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorMana.c)
 *     ?GetMode@TabletModeController@@UAGJPAW4_TABLETMODESTATE@@@Z @ 0x101190A0 (-GetMode@TabletModeController@@UAGJPAW4_TABLETMODESTATE@@@Z.c)
 *     ?TabletModeChanged@BackTracker@@UAGJW4_TABLETMODESTATE@@@Z @ 0x10123180 (-TabletModeChanged@BackTracker@@UAGJW4_TABLETMODESTATE@@@Z.c)
 *     ?GetTarget@ShellTargetingTracker@@UAGJPAW4SHELL_TARGET_IDENTIFIER@@PAPAUIApplicationView@@@Z @ 0x10123BC0 (-GetTarget@ShellTargetingTracker@@UAGJPAW4SHELL_TARGET_IDENTIFIER@@PAPAUIApplicationView@@@Z.c)
 *     ??$As@UIShellTargetingContractManager@@@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x10123BFF (--$As@UIShellTargetingContractManager@@@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@QBEJV-.c)
 *     ?RegisterForTargetingChanges@ShellTargetingTracker@@UAGJPAUIShellTargetingChangeNotification@@PAK@Z @ 0x10124B60 (-RegisterForTargetingChanges@ShellTargetingTracker@@UAGJPAUIShellTargetingChangeNotification@@PA.c)
 *     ?Destroy@BackTracker@@AAEXXZ @ 0x1038169E (-Destroy@BackTracker@@AAEXXZ.c)
 */

void *__stdcall BackTracker::PerformDelayedInitialization(BackTracker *this)
{
  void *Service; // esi
  int (__stdcall *v2)(ShellTargetingTracker *__hidden, struct IUnknown *, unsigned int *); // esi
  int v3; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, char *, char *); // ecx
  int (__stdcall *v5)(ShellTargetingTracker *__hidden, enum SHELL_TARGET_IDENTIFIER *, struct IApplicationView **); // eax
  int Target; // eax
  int (__stdcall *v7)(TabletModeController *__hidden, enum _TABLETMODESTATE *); // esi
  int Mode; // eax
  int v9; // eax
  int (__thiscall *v10)(_DWORD, char *, int); // esi
  int v11; // eax
  struct IShellTargetingContractManager *v12; // ecx
  int v14; // edx
  int v15; // edx
  ShellTargetingTracker *v16; // [esp-Ch] [ebp-30h]
  struct IUnknown *v17; // [esp-8h] [ebp-2Ch]
  enum SHELL_TARGET_IDENTIFIER *v18; // [esp-8h] [ebp-2Ch]
  TabletModeController *v19; // [esp-8h] [ebp-2Ch]
  char *v20; // [esp-8h] [ebp-2Ch]
  unsigned int *v21; // [esp-4h] [ebp-28h]
  struct IApplicationView **v22; // [esp-4h] [ebp-28h]
  const struct _GUID *v23; // [esp+0h] [ebp-24h]
  char *v24; // [esp+4h] [ebp-20h]
  int v25; // [esp+8h] [ebp-1Ch]
  ShellTargetingTracker *v26; // [esp+14h] [ebp-10h]
  int v27; // [esp+18h] [ebp-Ch] BYREF
  int v28; // [esp+1Ch] [ebp-8h] BYREF
  char v29; // [esp+23h] [ebp-1h]
  int retaddr; // [esp+28h] [ebp+4h]

  v29 = 1;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 69);
  Service = (void *)IUnknown_QueryService(
                      *((IUnknown **)this - 1),
                      (const GUID *const)&SID_ImmersiveLauncher,
                      &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                      (void **)this + 69);
  if ( (int)Service < 0 )
  {
    v14 = 134;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      v14,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      Service,
      (unsigned int)v23,
      v24,
      v25);
    goto LABEL_35;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 70);
  Service = (void *)IUnknown_QueryService(
                      *((IUnknown **)this - 1),
                      (const GUID *const)&SID_ShellTargetingTracker,
                      &_GUID_e535b915_429c_4e9f_b0e9_94819002d685,
                      (void **)this + 70);
  if ( (int)Service < 0 )
  {
    v14 = 136;
    goto LABEL_34;
  }
  v2 = *(int (__stdcall **)(ShellTargetingTracker *__hidden, struct IUnknown *, unsigned int *))(**((_DWORD **)this + 70)
                                                                                               + 12);
  v21 = (unsigned int *)((char *)this + 304);
  v17 = this != (BackTracker *)12 ? (struct IUnknown *)((unsigned int)this + 48) : 0;
  v16 = (ShellTargetingTracker *)*((_DWORD *)this + 70);
  if ( v2 == ShellTargetingTracker::RegisterForTargetingChanges )
    v3 = ShellTargetingTracker::RegisterForTargetingChanges(v16, v17, v21);
  else
    v3 = ((int (__thiscall *)(int (__stdcall *)(ShellTargetingTracker *__hidden, struct IUnknown *, unsigned int *), ShellTargetingTracker *, struct IUnknown *, unsigned int *))v2)(
           v2,
           v16,
           v17,
           v21);
  Service = (void *)v3;
  if ( v3 < 0 )
  {
    v14 = 137;
    goto LABEL_34;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 73);
  Service = (void *)IUnknown_QueryService(
                      *((IUnknown **)this - 1),
                      &_GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                      &_GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                      (void **)this + 73);
  if ( (int)Service < 0 )
  {
    v14 = 139;
    goto LABEL_34;
  }
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 73) + 12);
  Service = (void *)v4(
                      v4,
                      *((_DWORD *)this + 73),
                      this != (BackTracker *)12 ? (char *)this + 52 : 0,
                      (char *)this + 316);
  if ( (int)Service < 0 )
  {
    v14 = 140;
    goto LABEL_34;
  }
  v26 = (ShellTargetingTracker *)*((_DWORD *)this + 70);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 84);
  v22 = (struct IApplicationView **)((char *)this + 336);
  v18 = (BackTracker *)((char *)this + 332);
  v5 = *(int (__stdcall **)(ShellTargetingTracker *__hidden, enum SHELL_TARGET_IDENTIFIER *, struct IApplicationView **))(*(_DWORD *)v26 + 20);
  if ( v5 == ShellTargetingTracker::GetTarget )
    Target = ShellTargetingTracker::GetTarget(v26, v18, v22);
  else
    Target = ((int (__thiscall *)(int (__stdcall *)(ShellTargetingTracker *__hidden, enum SHELL_TARGET_IDENTIFIER *, struct IApplicationView **), ShellTargetingTracker *, enum SHELL_TARGET_IDENTIFIER *, struct IApplicationView **))v5)(
               v5,
               v26,
               v18,
               v22);
  Service = (void *)Target;
  if ( Target < 0 )
  {
    v14 = 143;
    goto LABEL_34;
  }
  v7 = *(int (__stdcall **)(TabletModeController *__hidden, enum _TABLETMODESTATE *))(**((_DWORD **)this + 72) + 12);
  v19 = (TabletModeController *)*((_DWORD *)this + 72);
  if ( v7 == TabletModeController::GetMode )
    Mode = TabletModeController::GetMode(v19, (enum _TABLETMODESTATE *)&v28);
  else
    Mode = ((int (__thiscall *)(int (__stdcall *)(TabletModeController *__hidden, enum _TABLETMODESTATE *), TabletModeController *, int *))v7)(
             v7,
             v19,
             &v28);
  Service = (void *)Mode;
  if ( Mode < 0 )
  {
    v14 = 148;
    goto LABEL_34;
  }
  v9 = *((_DWORD *)this + 10);
  v20 = (char *)this + 40;
  v10 = *(int (__thiscall **)(_DWORD, char *, int))(v9 + 12);
  if ( (char *)v10 == (char *)BackTracker::TabletModeChanged )
    v11 = BackTracker::TabletModeChanged(v20, v28);
  else
    v11 = v10(*(_DWORD *)(v9 + 12), v20, v28);
  Service = (void *)v11;
  if ( v11 < 0 )
  {
    v14 = 149;
    goto LABEL_34;
  }
  v27 = 0;
  Service = (void *)Microsoft::WRL::ComPtr<IShellTargetingTracker>::As<IShellTargetingContractManager>(&v27);
  if ( (int)Service < 0 )
  {
    v15 = 153;
  }
  else
  {
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 75);
    Service = LauncherContract_CreateInstance(
                *((_DWORD *)this + 68),
                v27,
                v12,
                (BackTracker *)((char *)this + 300),
                v23,
                (void **)v24);
    if ( (int)Service >= 0 )
    {
      v29 = 0;
      Service = 0;
      goto LABEL_20;
    }
    v15 = 154;
  }
  wil::details::in1diag3::Return_Hr(
    v15,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    Service,
    (unsigned int)v23,
    v24,
    v25);
LABEL_20:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v27);
  if ( v29 )
LABEL_35:
    BackTracker::Destroy((BackTracker *)((char *)this - 12));
  return Service;
}
