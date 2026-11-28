/*
 * XREFs of ?SubscribeToServices@TransitionCoordinator@@UAGJPAUIServiceProvider@@@Z @ 0x100FE8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UAGJPAUITabletModeChangeListener@@PAK@Z @ 0x10103250 (-RegisterForTabletModeChanges@TabletModeController@@UAGJPAUITabletModeChangeListener@@PAK@Z.c)
 *     ?GetMode@TabletModeController@@UAGJPAW4_TABLETMODESTATE@@@Z @ 0x101190A0 (-GetMode@TabletModeController@@UAGJPAW4_TABLETMODESTATE@@@Z.c)
 */

void *__stdcall TransitionCoordinator::SubscribeToServices(TransitionCoordinator *this, struct IServiceProvider *a2)
{
  void *v2; // esi
  int (__stdcall *v3)(TabletModeController *__hidden, enum _TABLETMODESTATE *); // esi
  int Mode; // eax
  TabletModeController *v5; // edx
  int (*v6)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // eax
  int v7; // eax
  int v9; // edx
  TabletModeController *v10; // [esp-8h] [ebp-1Ch]
  struct ITabletModeChangeListener *v11; // [esp-8h] [ebp-1Ch]
  unsigned int *v12; // [esp-4h] [ebp-18h]
  unsigned int v13; // [esp+0h] [ebp-14h]
  const char *v14; // [esp+4h] [ebp-10h]
  int v15; // [esp+8h] [ebp-Ch]
  int v16; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 14);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                 &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                 (char *)this + 56);
  if ( (int)v2 < 0 )
  {
    v9 = 149;
  }
  else
  {
    v3 = *(int (__stdcall **)(TabletModeController *__hidden, enum _TABLETMODESTATE *))(**((_DWORD **)this + 14) + 12);
    v10 = (TabletModeController *)*((_DWORD *)this + 14);
    if ( v3 == TabletModeController::GetMode )
      Mode = TabletModeController::GetMode(v10, (enum _TABLETMODESTATE *)&v16);
    else
      Mode = ((int (__thiscall *)(int (__stdcall *)(TabletModeController *__hidden, enum _TABLETMODESTATE *), TabletModeController *, int *))v3)(
               v3,
               v10,
               &v16);
    v2 = (void *)Mode;
    if ( Mode < 0 )
    {
      v9 = 151;
    }
    else
    {
      v5 = (TabletModeController *)*((_DWORD *)this + 14);
      *((_BYTE *)this + 72) = v16 == 1;
      v12 = (unsigned int *)((char *)this + 76);
      v11 = this != (TransitionCoordinator *)12 ? (TransitionCoordinator *)((char *)this + 36) : 0;
      v6 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(*(_DWORD *)v5 + 36);
      if ( v6 == TabletModeController::RegisterForTabletModeChanges )
        v7 = TabletModeController::RegisterForTabletModeChanges(v5, v11, v12);
      else
        v7 = ((int (__thiscall *)(int (*)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *), TabletModeController *, struct ITabletModeChangeListener *, unsigned int *))v6)(
               v6,
               v5,
               v11,
               v12);
      v2 = (void *)v7;
      if ( v7 < 0 )
      {
        v9 = 153;
      }
      else
      {
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 15);
        v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                       a2->QueryService,
                       a2,
                       &SID_ImmersiveLauncher,
                       &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                       (char *)this + 60);
        if ( (int)v2 < 0 )
        {
          v9 = 155;
        }
        else
        {
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 16);
          v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                         a2->QueryService,
                         a2,
                         &SID_IImmersiveMonitorService,
                         &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                         (char *)this + 64);
          if ( (int)v2 < 0 )
          {
            v9 = 156;
          }
          else
          {
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 17);
            v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, int *, GUID *, char *))a2->QueryService)(
                           a2->QueryService,
                           a2,
                           dword_100346FC,
                           &_GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41,
                           (char *)this + 68);
            if ( (int)v2 >= 0 )
              return 0;
            v9 = 157;
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    v9,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    v2,
    v13,
    v14,
    v15);
  return v2;
}
