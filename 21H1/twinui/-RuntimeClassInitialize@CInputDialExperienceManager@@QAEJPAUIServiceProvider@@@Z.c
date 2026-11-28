/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10105821 (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Detail.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z @ 0x100A7140 (-Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?RegisterForIHMChanges@CInputHostLayout@@UAGJPAUIInputHostLayoutChanges@@PAK@Z @ 0x100AE110 (-RegisterForIHMChanges@CInputHostLayout@@UAGJPAUIInputHostLayoutChanges@@PAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PAPAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x100FFDBA (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFacto.c)
 *     ?Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z @ 0x101000E0 (-Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x101023CF (-AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AAEJXZ @ 0x10105715 (-EnsureInputHostManager@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QAEJXZ @ 0x101186C7 (-Setup@InputDialDeviceObserver@InputDialCommon@@QAEJXZ.c)
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QAEJXZ @ 0x101188D4 (-CleanUpAndNotifyClients@InputDialMenuStateModel@@QAEJXZ.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AAEJXZ @ 0x10118904 (-SetUpPreviewTimer@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x101403A7 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@w.c)
 */

int __thiscall CInputDialExperienceManager::RuntimeClassInitialize(
        struct EventRegistrationToken *this,
        struct IServiceProvider *a2)
{
  int HostExperiencePriorityManipulator; // esi
  int v4; // edx
  int (__stdcall *v5)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *); // eax
  int v6; // eax
  int (__userpurge *v7)@<eax>(const struct _GUID *@<ebx>, CImmersiveShellHookService *, unsigned int *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // esi
  int v8; // eax
  CInputHostLayout *v9; // edx
  int (__stdcall *v10)(CInputHostLayout *, struct IUnknown *, unsigned int *); // esi
  int v11; // eax
  void *v12; // eax
  int value_high; // edi
  int v14; // edx
  int v15; // ecx
  void *v16; // eax
  _DWORD *v17; // eax
  _DWORD *v18; // edi
  void *v19; // esi
  void **v20; // ebx
  _DWORD *v21; // eax
  int v22; // ecx
  CImmersiveShellHookService *v24; // [esp-14h] [ebp-88h]
  CImmersiveSessionIdleDetector *value; // [esp-Ch] [ebp-80h]
  struct IImmersiveSessionIdleNotification *v26; // [esp-8h] [ebp-7Ch]
  struct IImmersiveShellHookNotification *v27; // [esp-8h] [ebp-7Ch]
  struct IUnknown *v28; // [esp-8h] [ebp-7Ch]
  unsigned int *v29; // [esp-4h] [ebp-78h]
  unsigned int *v30; // [esp-4h] [ebp-78h]
  unsigned int *v31; // [esp-4h] [ebp-78h]
  unsigned int v32; // [esp+0h] [ebp-74h]
  const char *v33; // [esp+4h] [ebp-70h]
  int v34; // [esp+8h] [ebp-6Ch]
  int (__stdcall *v35)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *); // [esp+14h] [ebp-60h] BYREF
  CShellExperienceManagerFactory *v36; // [esp+18h] [ebp-5Ch] BYREF
  HSTRING_HEADER v37; // [esp+1Ch] [ebp-58h] BYREF
  HSTRING v38; // [esp+30h] [ebp-44h]
  HSTRING_HEADER hstringHeader; // [esp+34h] [ebp-40h] BYREF
  HSTRING v40; // [esp+48h] [ebp-2Ch]
  HSTRING_HEADER v41; // [esp+4Ch] [ebp-28h] BYREF
  HSTRING v42; // [esp+60h] [ebp-14h]
  int v43; // [esp+70h] [ebp-4h]
  void *retaddr; // [esp+78h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    40,
    "RuntimeClassInitialize");
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)&this[31].value + 1,
    (int)a2);
  v40 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.InputDial",
    0x2Bu,
    0x2Au);
  v43 = 0;
  v42 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v41,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  LOBYTE(v43) = 1;
  HostExperiencePriorityManipulator = (int)CSingleViewShellExperience::RuntimeClassInitialize(
                                             this + 8,
                                             this != 0 ? (struct IWeakReferenceSource *)&this->value + 1 : 0,
                                             a2,
                                             v42,
                                             v40);
  v43 = -1;
  v42 = 0;
  v40 = 0;
  if ( HostExperiencePriorityManipulator >= 0 )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&this[28]);
    HostExperiencePriorityManipulator = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, struct EventRegistrationToken *))a2->QueryService)(
                                          a2->QueryService,
                                          a2,
                                          &IID_IImmersiveSessionIdleDetector,
                                          &_GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                                          &this[28]);
    if ( HostExperiencePriorityManipulator < 0 )
    {
      v4 = 308;
      goto LABEL_3;
    }
    v29 = (unsigned int *)&this[28].value + 1;
    v26 = this != 0 ? (struct IImmersiveSessionIdleNotification *)((unsigned int)&this[2].value + 4) : 0;
    value = (CImmersiveSessionIdleDetector *)this[28].value;
    v5 = *(int (__stdcall **)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))(*(_DWORD *)value + 16);
    v35 = v5;
    if ( v5 == CImmersiveSessionIdleDetector::Register )
      v6 = CImmersiveSessionIdleDetector::Register(value, v26, v29);
    else
      v6 = ((int (__thiscall *)(int (__stdcall *)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *), CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))v35)(
             v5,
             value,
             v26,
             v29);
    HostExperiencePriorityManipulator = v6;
    if ( v6 < 0 )
    {
      v4 = 310;
      goto LABEL_3;
    }
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&this[29]);
    HostExperiencePriorityManipulator = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, struct EventRegistrationToken *))a2->QueryService)(
                                          a2->QueryService,
                                          a2,
                                          &SID_ImmersiveShellHookService,
                                          &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                                          &this[29]);
    if ( HostExperiencePriorityManipulator < 0 )
    {
      v4 = 319;
      goto LABEL_3;
    }
    v30 = (unsigned int *)&this[29].value + 1;
    v27 = this != 0 ? (struct IImmersiveShellHookNotification *)&this[3] : 0;
    v7 = *(int (__userpurge **)@<eax>(const struct _GUID *@<ebx>, CImmersiveShellHookService *, unsigned int *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_DWORD *)LODWORD(this[29].value) + 12);
    v24 = (CImmersiveShellHookService *)this[29].value;
    if ( v7 == CImmersiveShellHookService::Register )
      v8 = CImmersiveShellHookService::Register(
             (const struct _GUID *)this,
             v24,
             (unsigned int *)&dword_10042974,
             3u,
             v27,
             v30);
    else
      v8 = ((int (__thiscall *)(int (__userpurge *)@<eax>(const struct _GUID *@<ebx>, CImmersiveShellHookService *, unsigned int *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *), CImmersiveShellHookService *, const unsigned int *, int, struct IImmersiveShellHookNotification *, unsigned int *))v7)(
             v7,
             v24,
             &dword_10042974,
             3,
             v27,
             v30);
    HostExperiencePriorityManipulator = v8;
    if ( v8 < 0 )
    {
      v4 = 320;
      goto LABEL_3;
    }
    HostExperiencePriorityManipulator = CInputDialExperienceManager::SetUpPreviewTimer(this);
    if ( HostExperiencePriorityManipulator < 0 )
    {
      v4 = 322;
      goto LABEL_3;
    }
    HostExperiencePriorityManipulator = (int)CInputDialExperienceManager::EnsureInputHostManager((CInputDialExperienceManager *)this);
    if ( HostExperiencePriorityManipulator < 0 )
    {
      v4 = 324;
      goto LABEL_3;
    }
    v9 = (CInputHostLayout *)this[34].value;
    v31 = (unsigned int *)&this[35];
    v28 = this != 0 ? (struct IUnknown *)&this[2] : 0;
    v10 = *(int (__stdcall **)(CInputHostLayout *, struct IUnknown *, unsigned int *))(*(_DWORD *)v9 + 12);
    if ( v10 == CInputHostLayout::RegisterForIHMChanges )
      v11 = CInputHostLayout::RegisterForIHMChanges(v9, v28, v31);
    else
      v11 = ((int (__thiscall *)(_DWORD, CInputHostLayout *, struct IUnknown *, unsigned int *))v10)(
              *(_DWORD *)(*(_DWORD *)v9 + 12),
              v9,
              v28,
              v31);
    HostExperiencePriorityManipulator = v11;
    if ( v11 < 0 )
    {
      v4 = 325;
      goto LABEL_3;
    }
    v38 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v37,
      L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App",
      0x2Cu,
      0x2Bu);
    v43 = 2;
    v12 = CSingleViewShellExperience::AddTestAumid(this + 8, v38);
    v43 = -1;
    HostExperiencePriorityManipulator = (int)v12;
    v38 = 0;
    if ( (int)v12 < 0 )
    {
      v4 = 328;
      goto LABEL_3;
    }
    v36 = 0;
    v43 = 3;
    value_high = HIDWORD(this[31].value);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
    HostExperiencePriorityManipulator = (*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, CShellExperienceManagerFactory **))(*(_DWORD *)value_high + 12))(
                                          *(_DWORD *)(*(_DWORD *)value_high + 12),
                                          value_high,
                                          &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                          &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                          &v36);
    if ( HostExperiencePriorityManipulator >= 0 )
    {
      v15 = HIDWORD(this[7].value);
      if ( v15 )
      {
        HIDWORD(this[7].value) = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      }
      HostExperiencePriorityManipulator = (int)ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                                 v36,
                                                 (int)&this[7].value + 4);
      if ( HostExperiencePriorityManipulator >= 0 )
      {
        v16 = (void *)InputDialMenuStateModel::CleanUpAndNotifyClients((InputDialMenuStateModel *)HIDWORD(this[32].value));
        if ( (int)v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            v16,
            v32,
            v33,
            v34);
        v17 = operator new(0xCu);
        v18 = v17;
        LOBYTE(v43) = 4;
        if ( v17 )
        {
          *v17 = 0;
          v17[1] = 0;
          v17[2] = this != 0 ? &this[6] : 0;
        }
        else
        {
          v18 = 0;
        }
        v19 = v18;
        v35 = (int (__stdcall *)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))v18;
        v20 = (void **)&this[46].value + 1;
        LOBYTE(v43) = 5;
        v21 = v18;
        if ( v20 != (void **)&v35 )
        {
          v19 = 0;
          v21 = 0;
          v35 = 0;
          if ( v18 != *v20 )
          {
            if ( *v20 )
              operator delete(*v20);
            *v20 = v18;
            v21 = 0;
          }
        }
        LOBYTE(v43) = 3;
        if ( v21 )
          operator delete(v19);
        if ( *v20 )
        {
          HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup((InputDialCommon::InputDialDeviceObserver *)*v20);
          if ( HostExperiencePriorityManipulator >= 0 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
              0,
              v22,
              v22);
            HostExperiencePriorityManipulator = 0;
            goto LABEL_53;
          }
          v14 = 341;
        }
        else
        {
          HostExperiencePriorityManipulator = -2147024882;
          v14 = 339;
        }
      }
      else
      {
        v14 = 332;
      }
    }
    else
    {
      v14 = 331;
    }
    wil::details::in1diag3::Return_Hr(
      v14,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (void *)HostExperiencePriorityManipulator,
      v32,
      v33,
      v34);
LABEL_53:
    v43 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v36);
    return HostExperiencePriorityManipulator;
  }
  v4 = 304;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    v4,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (void *)HostExperiencePriorityManipulator,
    v32,
    v33,
    v34);
  return HostExperiencePriorityManipulator;
}
