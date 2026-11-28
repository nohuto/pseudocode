/*
 * XREFs of ?CloseAllApps@CAppCrusher@@UAGJXZ @ 0x101B1320
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AAEXPAUIImmersiveApplication@@PAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1009DF36 (-_PerformPostTerminationTasks@CAppCrusher@@AAEXPAUIImmersiveApplication@@PAUIViewEventDispatcher.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetImmersiveApplicationArray@CAppCrusher@@AAEJPAPAUIImmersiveApplicationArray@@@Z @ 0x101B2DB7 (-_GetImmersiveApplicationArray@CAppCrusher@@AAEJPAPAUIImmersiveApplicationArray@@@Z.c)
 */

HRESULT __stdcall CAppCrusher::CloseAllApps(IUnknown **this)
{
  HRESULT Service; // ebx
  void *v2; // edi
  void *v3; // eax
  HRESULT v4; // esi
  unsigned int i; // ebx
  struct IImmersiveApplicationArray *v6; // edi
  unsigned int v8; // [esp+0h] [ebp-30h]
  const char *v9; // [esp+4h] [ebp-2Ch]
  int v10; // [esp+8h] [ebp-28h]
  char v11[4]; // [esp+Ch] [ebp-24h] BYREF
  HRESULT v12; // [esp+10h] [ebp-20h]
  unsigned int v13; // [esp+14h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-18h] BYREF
  int v15; // [esp+1Ch] [ebp-14h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *v16; // [esp+20h] [ebp-10h] BYREF
  void *v17; // [esp+24h] [ebp-Ch] BYREF
  struct IImmersiveApplication *v18; // [esp+28h] [ebp-8h] BYREF
  struct IImmersiveApplicationArray *v19; // [esp+2Ch] [ebp-4h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  Service = IUnknown_QueryService(
              this[4],
              (const GUID *const)&SID_IImmersiveMonitorService,
              &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &ppvOut);
  if ( Service < 0 )
    goto LABEL_18;
  v15 = 0;
  v2 = ppvOut;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, int *, GUID *, int *))(*(_DWORD *)v2 + 36))(
         *(_DWORD *)(*(_DWORD *)v2 + 36),
         v2,
         0,
         dword_10033A78,
         &_GUID_8d294980_9ce1_42ac_8f77_11fa93d47324,
         &v15) >= 0 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 12))(*(_DWORD *)(*(_DWORD *)v15 + 12), v15);
  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  Service = IUnknown_QueryService(
              this[4],
              &SID_ViewEventDispatcher,
              &_GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
              (void **)&v16);
  if ( Service < 0 )
  {
LABEL_17:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
LABEL_18:
    v4 = Service;
    goto LABEL_19;
  }
  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  Service = IUnknown_QueryService(
              this[4],
              (const GUID *const)&SID_ProcessLifetimeManagerControl,
              &_GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
              &v17);
  if ( Service < 0 )
  {
LABEL_16:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    goto LABEL_17;
  }
  v19 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  Service = CAppCrusher::_GetImmersiveApplicationArray((CAppCrusher *)this, &v19);
  v12 = Service;
  if ( Service < 0 )
  {
LABEL_15:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
    goto LABEL_16;
  }
  v13 = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplicationArray *, unsigned int *))(*(_DWORD *)v19 + 12))(
                 *(_DWORD *)(*(_DWORD *)v19 + 12),
                 v19,
                 &v13);
  v4 = (HRESULT)v3;
  if ( (int)v3 >= 0 )
  {
    if ( v13 )
    {
      for ( i = 0; i < v13; ++i )
      {
        v18 = 0;
        v6 = v19;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
        if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveApplicationArray *, unsigned int, GUID *, struct IImmersiveApplication **))(*(_DWORD *)v6 + 16))(
               *(_DWORD *)(*(_DWORD *)v6 + 16),
               v6,
               i,
               &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &v18) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *, int, char *))(*(_DWORD *)v17 + 48))(
            *(_DWORD *)(*(_DWORD *)v17 + 48),
            v17,
            v18,
            10,
            v11);
          CAppCrusher::_PerformPostTerminationTasks(this, v18, v16);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
      }
      Service = v12;
    }
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    305,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
    v3,
    v8,
    v9,
    v10);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
LABEL_19:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v4;
}
