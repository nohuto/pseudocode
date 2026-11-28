/*
 * XREFs of ?SubscribeToServices@BackTracker@@UAGJPAUIServiceProvider@@@Z @ 0x100FE610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UAGJPAUITabletModeChangeListener@@PAK@Z @ 0x10103250 (-RegisterForTabletModeChanges@TabletModeController@@UAGJPAUITabletModeChangeListener@@PAK@Z.c)
 *     ?Destroy@BackTracker@@AAEXXZ @ 0x1038169E (-Destroy@BackTracker@@AAEXXZ.c)
 */

void *__stdcall BackTracker::SubscribeToServices(BackTracker *this, struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, char *, char *); // ecx
  void *v5; // eax
  void *v6; // eax
  TabletModeController *v7; // ecx
  int (*v8)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // esi
  void *v9; // eax
  void *v10; // eax
  struct ITabletModeChangeListener *v12; // [esp-8h] [ebp-1Ch]
  unsigned int *v13; // [esp-4h] [ebp-18h]
  unsigned int v14; // [esp+0h] [ebp-14h]
  const char *v15; // [esp+4h] [ebp-10h]
  int v16; // [esp+8h] [ebp-Ch]
  int retaddr; // [esp+18h] [ebp+4h]

  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 71);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 (char *)this + 284);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      115,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v2,
      v14,
      v15,
      v16);
LABEL_16:
    BackTracker::Destroy((BackTracker *)((char *)this - 12));
    return v3;
  }
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 71) + 48);
  v5 = (void *)v4(v4, *((_DWORD *)this + 71), this != (BackTracker *)12 ? (char *)this + 44 : 0, (char *)this + 308);
  v3 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      116,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v5,
      v14,
      v15,
      v16);
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 72);
  v6 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                 &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                 (char *)this + 288);
  v3 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      118,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v6,
      v14,
      v15,
      v16);
    goto LABEL_16;
  }
  v7 = (TabletModeController *)*((_DWORD *)this + 72);
  v13 = (unsigned int *)((char *)this + 312);
  v12 = this != (BackTracker *)12 ? (BackTracker *)((char *)this + 40) : 0;
  v8 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(*(_DWORD *)v7 + 36);
  if ( v8 == TabletModeController::RegisterForTabletModeChanges )
    v9 = (void *)TabletModeController::RegisterForTabletModeChanges(v7, v12, v13);
  else
    v9 = (void *)((int (__thiscall *)(_DWORD, TabletModeController *, struct ITabletModeChangeListener *, unsigned int *))v8)(
                   *(_DWORD *)(*(_DWORD *)v7 + 36),
                   v7,
                   v12,
                   v13);
  v3 = v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      119,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v9,
      v14,
      v15,
      v16);
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 68);
  v10 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                  a2->QueryService,
                  a2,
                  &SID_IImmersiveMonitorService,
                  &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  (char *)this + 272);
  v3 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      121,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v10,
      v14,
      v15,
      v16);
    goto LABEL_16;
  }
  return 0;
}
