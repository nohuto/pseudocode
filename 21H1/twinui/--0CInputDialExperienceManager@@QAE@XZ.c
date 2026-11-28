/*
 * XREFs of ??0CInputDialExperienceManager@@QAE@XZ @ 0x100F0C9D
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10105821 (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Detail.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PAX@2@XZ @ 0x100EFC82 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$ComPtr@UIViewWrapper@ViewMana.c)
 *     ?Init@InputDialMenuStateModel@@QAEJXZ @ 0x100EFCA1 (-Init@InputDialMenuStateModel@@QAEJXZ.c)
 *     ??0InputDialMenuStateModel@@QAE@PAVIInputDialStateModelHandler@@@Z @ 0x100F0AFC (--0InputDialMenuStateModel@@QAE@PAVIInputDialStateModelHandler@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@WRL@Microsoft@@QAE@XZ @ 0x100F0F19 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIInputDialExperienceManager@Experienc.c)
 *     ??0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x100FC147 (--0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1InputDialMenuStateModel@@QAE@XZ @ 0x1028D5E1 (--1InputDialMenuStateModel@@QAE@XZ.c)
 */

CInputDialExperienceManager *__thiscall CInputDialExperienceManager::CInputDialExperienceManager(
        CInputDialExperienceManager *this)
{
  CInputDialExperienceManager *v1; // ebx
  InputDialMenuStateModel *v2; // edi
  InputDialMenuStateModel *v3; // eax
  InputDialMenuStateModel *v4; // esi
  InputDialMenuStateModel **v5; // eax
  InputDialMenuStateModel *v6; // ecx
  InputDialMenuStateModel *v7; // ebx
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  InputDialMenuStateModel **v13; // [esp+10h] [ebp-18h]
  InputDialMenuStateModel *v15; // [esp+18h] [ebp-10h] BYREF
  int v16; // [esp+24h] [ebp-4h]

  v1 = this;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>();
  v16 = 0;
  *((_DWORD *)v1 + 12) = &ObjectWithClassName::`vftable';
  *((_DWORD *)v1 + 14) = &IInputDialStateModelHandler::`vftable';
  *(_DWORD *)v1 = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_DWORD *)v1 + 1) = &CInputDialExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)v1 + 2) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_DWORD *)v1 + 3) = &CInputDialExperienceManager::`vftable'{for `InputDial::IInputDialDeviceCallback'};
  *((_DWORD *)v1 + 4) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_DWORD *)v1 + 5) = &CInputDialExperienceManager::`vftable'{for `IImmersiveSessionIdleNotification'};
  *((_DWORD *)v1 + 6) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_DWORD *)v1 + 7) = &CInputDialExperienceManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_DWORD *)v1 + 8) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMultitaskingViewVisibilityNotification>'};
  *((_DWORD *)v1 + 11) = &CInputDialExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  *((_DWORD *)v1 + 12) = &CInputDialExperienceManager::`vftable'{for `InputDialCommon::IInputDialPairedEventCallback'};
  *((_DWORD *)v1 + 14) = &CInputDialExperienceManager::`vftable'{for `IInputDialStateModelHandler'};
  *((_DWORD *)v1 + 15) = 0;
  CSingleViewShellExperience::CSingleViewShellExperience((char *)v1 + 64, (char *)v1 + 44, 0);
  *((_DWORD *)v1 + 56) = 0;
  *((_DWORD *)v1 + 57) = 0;
  *((_DWORD *)v1 + 58) = 0;
  *((_DWORD *)v1 + 59) = 0;
  *((_BYTE *)v1 + 240) = 1;
  *((_DWORD *)v1 + 61) = 0;
  *((_DWORD *)v1 + 62) = 0;
  *((_DWORD *)v1 + 63) = 0;
  *((_DWORD *)v1 + 64) = 0;
  v13 = (InputDialMenuStateModel **)((char *)v1 + 260);
  *((_DWORD *)v1 + 65) = 0;
  *((_DWORD *)v1 + 66) = 0;
  *((_DWORD *)v1 + 68) = 0;
  *((_DWORD *)v1 + 69) = 0;
  *((_DWORD *)v1 + 70) = 0;
  memset((char *)v1 + 284, 0, 0x20u);
  *((_WORD *)v1 + 158) = 0;
  *((_BYTE *)v1 + 318) = 0;
  memset((char *)v1 + 320, 0, 0x18u);
  *((_DWORD *)v1 + 86) = 0;
  *((_WORD *)v1 + 174) = 0;
  *((_BYTE *)v1 + 350) = 0;
  *((_DWORD *)v1 + 88) = 0;
  *((_DWORD *)v1 + 89) = 0;
  *((_DWORD *)v1 + 90) = 0;
  *((_DWORD *)v1 + 91) = 0;
  *((_DWORD *)v1 + 92) = 0;
  *((_DWORD *)v1 + 93) = 0;
  *((_BYTE *)v1 + 376) = 0;
  *((_DWORD *)v1 + 95) = 0;
  *((_DWORD *)v1 + 96) = 0;
  *((_DWORD *)v1 + 97) = 0;
  *((_DWORD *)v1 + 98) = 0;
  *((_DWORD *)v1 + 97) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>>::_Buyheadnode();
  v2 = 0;
  *((_DWORD *)v1 + 99) = 0;
  *((_DWORD *)v1 + 100) = 0;
  *((_DWORD *)v1 + 99) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>>::_Buyheadnode();
  *((_DWORD *)v1 + 118) = 0;
  *((_DWORD *)v1 + 120) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    25,
    &byte_10036687);
  *((_DWORD *)v1 + 26) = 3;
  v3 = (InputDialMenuStateModel *)operator new(0x310u);
  v15 = v3;
  LOBYTE(v16) = 27;
  if ( v3 )
    v2 = InputDialMenuStateModel::InputDialMenuStateModel(v3, (CInputDialExperienceManager *)((char *)v1 + 56));
  v4 = v2;
  v15 = v2;
  LOBYTE(v16) = 28;
  v5 = (InputDialMenuStateModel **)((char *)v1 + 260);
  v6 = v2;
  if ( (InputDialMenuStateModel **)((char *)v1 + 260) != &v15 )
  {
    v4 = 0;
    v6 = 0;
    v15 = 0;
    v7 = *v5;
    if ( v2 != *v5 )
    {
      if ( v7 )
      {
        InputDialMenuStateModel::~InputDialMenuStateModel(*v5);
        operator delete(v7);
        v5 = v13;
      }
      *v5 = v2;
      v6 = 0;
    }
    v1 = this;
  }
  LOBYTE(v16) = 26;
  if ( v6 )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(v4);
    operator delete(v4);
    v5 = (InputDialMenuStateModel **)((char *)v1 + 260);
  }
  v8 = (void *)InputDialMenuStateModel::Init(*v5);
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v8,
      v10,
      v11,
      v12);
    __debugbreak();
  }
  v16 = -1;
  return v1;
}
