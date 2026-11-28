/*
 * XREFs of ?PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ @ 0x100F3FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterArrangement@WindowManagementEvents@@UAGJPAUIWindowManagementArrangementEvents@@@Z @ 0x100F4390 (-RegisterArrangement@WindowManagementEvents@@UAGJPAUIWindowManagementArrangementEvents@@@Z.c)
 *     ?SnapHotkeyHandler_CreateInstance@@YGJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUIImmersiveMonitorManager@@PAUIApplicationViewCollection@@PAUIImmersiveSettingsCache@@PAUITabletModeController@@PAUIInputTracker@@ABU_GUID@@PAPAX@Z @ 0x100F43F2 (-SnapHotkeyHandler_CreateInstance@@YGJPAUIPriviledgedPositioner@@PAUISnapAssistController@@PAUII.c)
 *     ?InputTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100F447A (-InputTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@SnapServiceProvider@@UAGJABUSnapServiceProviderInitParams@@@Z @ 0x100F76D0 (-Initialize@SnapServiceProvider@@UAGJABUSnapServiceProviderInitParams@@@Z.c)
 *     ?Initialize@CSnapAssistControllerBase@@UAGJABUSnapAssistControllerInitParams@@@Z @ 0x100F7700 (-Initialize@CSnapAssistControllerBase@@UAGJABUSnapAssistControllerInitParams@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIInitializeTrustedComponentForegroundControl@@UISnapComponent@@UIPriviledgedPositioner@@UIWindowManagementArrangementEvents@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F98C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100F98C0.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x100FF35C (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QBEJV-$Co.c)
 */

void *__stdcall CShellSnapComponent::PerformDelayedInitialization(CShellSnapComponent *this)
{
  void *Instance; // esi
  WindowManagementEvents *v2; // edx
  int (__stdcall *v3)(WindowManagementEvents *__hidden, struct IWindowManagementArrangementEvents *); // esi
  int v4; // eax
  int (__stdcall *v5)(_DWORD, _DWORD, _DWORD); // esi
  void *v6; // eax
  void *v7; // eax
  struct IImmersiveSettingsCache **v8; // ebx
  int v9; // ecx
  int (*v10)(CSnapAssistControllerBase *__hidden, const struct SnapAssistControllerInitParams *); // esi
  int v11; // eax
  SnapServiceProvider *v12; // ecx
  int (__stdcall *v13)(SnapServiceProvider *__hidden, const struct SnapServiceProviderInitParams *); // esi
  int v14; // eax
  struct IInputTracker *v15; // eax
  struct ITabletModeController *v16; // ecx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  char *v21; // [esp-Ch] [ebp-5Ch]
  struct IWindowManagementArrangementEvents *v22; // [esp-4h] [ebp-54h]
  const struct _GUID *v23; // [esp+0h] [ebp-50h]
  char *v24; // [esp+4h] [ebp-4Ch]
  int v25; // [esp+8h] [ebp-48h]
  int v26; // [esp+Ch] [ebp-44h] BYREF
  void *v27; // [esp+10h] [ebp-40h] BYREF
  void *v28; // [esp+14h] [ebp-3Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-38h] BYREF
  CSnapAssistControllerBase *v30; // [esp+1Ch] [ebp-34h] BYREF
  _DWORD v31[2]; // [esp+20h] [ebp-30h] BYREF
  _DWORD v32[10]; // [esp+28h] [ebp-28h] BYREF
  int retaddr; // [esp+54h] [ebp+4h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  Instance = (void *)IUnknown_QueryService(
                       *((IUnknown **)this - 1),
                       &IID_IRequestTrustedComponentForegroundControlInitialization,
                       &_GUID_2a239388_fc85_4077_981e_9e4205cf9451,
                       &ppvOut);
  if ( (int)Instance < 0 )
  {
    v18 = 157;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      v18,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance,
      (unsigned int)v23,
      v24,
      v25);
    goto LABEL_28;
  }
  Instance = (void *)(*(int (__thiscall **)(_DWORD, void *, GUID *))(*(_DWORD *)ppvOut + 12))(
                       *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                       ppvOut,
                       &CLSID_ShellSnapComponent);
  if ( (int)Instance < 0 )
  {
    v18 = 161;
    goto LABEL_33;
  }
  v2 = (WindowManagementEvents *)*((_DWORD *)this + 24);
  v22 = this != (CShellSnapComponent *)12 ? (CShellSnapComponent *)((char *)this + 44) : 0;
  v3 = *(int (__stdcall **)(WindowManagementEvents *__hidden, struct IWindowManagementArrangementEvents *))(*(_DWORD *)v2 + 12);
  if ( v3 == WindowManagementEvents::RegisterArrangement )
    v4 = WindowManagementEvents::RegisterArrangement(v2, v22);
  else
    v4 = ((int (__thiscall *)(_DWORD, WindowManagementEvents *, struct IWindowManagementArrangementEvents *))v3)(
           *(_DWORD *)(*(_DWORD *)v2 + 12),
           v2,
           v22);
  Instance = (void *)v4;
  if ( v4 < 0 )
  {
    v18 = 164;
    goto LABEL_33;
  }
  v26 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
  v5 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD))**((_DWORD **)this - 3);
  v21 = (char *)this - 12;
  if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::QueryInterface )
    v6 = (void *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::QueryInterface(
                   v21,
                   &_GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
                   &v26);
  else
    v6 = (void *)((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), char *, GUID *, int *))v5)(
                   v5,
                   v21,
                   &_GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
                   &v26);
  Instance = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      167,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v6,
      (unsigned int)v23,
      v24,
      v25);
    goto LABEL_27;
  }
  v28 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v28);
  v7 = (void *)IUnknown_QueryService(
                 *((IUnknown **)this - 1),
                 (const GUID *const)&SID_VirtualDesktopManager,
                 &_GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
                 &v28);
  Instance = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      170,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v7,
      (unsigned int)v23,
      v24,
      v25);
    goto LABEL_26;
  }
  v27 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v27);
  Instance = (void *)IUnknown_QueryService(
                       *((IUnknown **)this - 1),
                       &_GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                       &_GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                       &v27);
  if ( (int)Instance < 0 )
  {
    v19 = 173;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      v19,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance,
      (unsigned int)v23,
      v24,
      v25);
    goto LABEL_25;
  }
  v8 = (struct IImmersiveSettingsCache **)((char *)this + 88);
  v9 = *((_DWORD *)this + 22);
  if ( v9 )
  {
    *v8 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  Instance = (void *)InputTracker_CreateInstance(v23, (void **)v24);
  if ( (int)Instance < 0 )
  {
    v19 = 175;
    goto LABEL_39;
  }
  v30 = 0;
  Instance = (void *)Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(&v30);
  if ( (int)Instance < 0 )
  {
    v20 = 178;
  }
  else
  {
    v32[0] = *((_DWORD *)this + 19);
    v32[1] = *((_DWORD *)this + 14);
    v32[2] = *((_DWORD *)this + 15);
    v32[3] = v27;
    v32[4] = v26;
    v32[5] = v28;
    v32[6] = *((_DWORD *)this + 20);
    v32[7] = *v8;
    v32[8] = *((_DWORD *)this + 23);
    v32[9] = *((_DWORD *)this + 21);
    v10 = *(int (**)(CSnapAssistControllerBase *__hidden, const struct SnapAssistControllerInitParams *))(*(_DWORD *)v30 + 12);
    if ( v10 == CSnapAssistControllerBase::Initialize )
      v11 = CSnapAssistControllerBase::Initialize(v30, (const struct SnapAssistControllerInitParams *)v32);
    else
      v11 = ((int (__thiscall *)(int (*)(CSnapAssistControllerBase *__hidden, const struct SnapAssistControllerInitParams *), CSnapAssistControllerBase *, _DWORD *))v10)(
              v10,
              v30,
              v32);
    Instance = (void *)v11;
    if ( v11 < 0 )
    {
      v20 = 192;
    }
    else
    {
      v12 = (SnapServiceProvider *)*((_DWORD *)this + 25);
      v31[0] = *((_DWORD *)this + 15);
      v31[1] = *((_DWORD *)this + 14);
      v13 = *(int (__stdcall **)(SnapServiceProvider *__hidden, const struct SnapServiceProviderInitParams *))(*(_DWORD *)v12 + 16);
      if ( v13 == SnapServiceProvider::Initialize )
        v14 = SnapServiceProvider::Initialize(v12, (const struct SnapServiceProviderInitParams *)v31);
      else
        v14 = ((int (__thiscall *)(int (__stdcall *)(SnapServiceProvider *__hidden, const struct SnapServiceProviderInitParams *), SnapServiceProvider *, _DWORD *))v13)(
                v13,
                v12,
                v31);
      Instance = (void *)v14;
      if ( v14 < 0 )
      {
        v20 = 199;
      }
      else
      {
        v15 = (CShellSnapComponent *)((char *)this + 68);
        v16 = (struct ITabletModeController *)*((_DWORD *)this + 17);
        if ( v16 )
        {
          *(_DWORD *)v15 = 0;
          (*(void (__thiscall **)(_DWORD, struct ITabletModeController *))(*(_DWORD *)v16 + 8))(
            *(_DWORD *)(*(_DWORD *)v16 + 8),
            v16);
          v15 = (CShellSnapComponent *)((char *)this + 68);
        }
        Instance = (void *)SnapHotkeyHandler_CreateInstance(
                             *((struct IPriviledgedPositioner **)this + 14),
                             *((struct ISnapAssistController **)this + 15),
                             *((struct IImmersiveMonitorManager **)this + 20),
                             *((struct IApplicationViewCollection **)this + 21),
                             *v8,
                             v16,
                             v15,
                             v23,
                             (void **)v24);
        if ( (int)Instance >= 0 )
          goto LABEL_24;
        v20 = 208;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    v20,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    Instance,
    (unsigned int)v23,
    v24,
    v25);
LABEL_24:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
LABEL_25:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v27);
LABEL_26:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v28);
LABEL_27:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
LABEL_28:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return Instance;
}
