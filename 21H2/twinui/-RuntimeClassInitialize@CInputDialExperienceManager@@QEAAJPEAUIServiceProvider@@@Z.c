/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180028BA8
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18006776C (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180011940 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800218C0 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x1800295D0 (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800368D0 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x180056570 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005CE28 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@w.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x180098260 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x18009F210 (-SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B9544 (--2@YAPEAX_K@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2de18e27a4b2aa662523269edf989e71___ @ 0x1800C8F2C (Windows--Internal--ComTaskPool--QueueTask__lambda_2de18e27a4b2aa662523269edf989e71___.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        struct IServiceProvider *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  int HostExperiencePriorityManipulator; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  InputDialCommon::InputDialDeviceObserver *v12; // rax
  InputDialCommon::InputDialDeviceObserver *v13; // rsi
  InputDialCommon::InputDialDeviceObserver *v14; // rbx
  InputDialCommon::InputDialDeviceObserver **v15; // rdi
  InputDialCommon::InputDialDeviceObserver *v16; // rax
  InputDialCommon::InputDialDeviceObserver *v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r9
  ExperienceManagerUtils *v22; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v25; // [rsp+68h] [rbp+7h]
  HSTRING_HEADER v26; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING v27; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v23[1] = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x128u,
    "RuntimeClassInitialize");
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 47, (__int64)a2);
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.InputDial",
    0x2Bu,
    0x2Au);
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v26,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         (HSTRING *)this + 16,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v27,
         v25);
  v27 = 0LL;
  v25 = 0LL;
  if ( v4 < 0 )
  {
    v19 = 304LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 42);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (char *)this + 336);
  if ( v4 < 0 )
  {
    v19 = 308LL;
    goto LABEL_32;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 42) + 32LL))(
         *((_QWORD *)this + 42),
         -(__int64)(this != 0LL) & ((unsigned __int64)this + 40),
         (char *)this + 344);
  if ( v4 < 0 )
  {
    v19 = 310LL;
    goto LABEL_32;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 44);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (char *)this + 352);
  if ( v4 < 0 )
  {
    v19 = 319LL;
    goto LABEL_32;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned __int64, char *))(**((_QWORD **)this + 44) + 24LL))(
         *((_QWORD *)this + 44),
         &unk_1804A1C40,
         3LL,
         ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
         (char *)this + 360);
  if ( v4 < 0 )
  {
    v19 = 320LL;
    goto LABEL_32;
  }
  v4 = CInputDialExperienceManager::SetUpPreviewTimer(this);
  if ( v4 < 0 )
  {
    v19 = 322LL;
    goto LABEL_32;
  }
  v4 = CInputDialExperienceManager::EnsureInputHostManager(this);
  if ( v4 < 0 )
  {
    v19 = 324LL;
    goto LABEL_32;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 52) + 24LL))(
         *((_QWORD *)this + 52),
         -(__int64)(this != 0LL) & ((unsigned __int64)this + 32),
         (char *)this + 432);
  if ( v4 < 0 )
  {
    v19 = 325LL;
    goto LABEL_32;
  }
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App",
    0x2Cu,
    0x2Bu);
  v4 = CSingleViewShellExperience::AddTestAumid((CInputDialExperienceManager *)((char *)this + 128), v25);
  v25 = 0LL;
  if ( v4 < 0 )
  {
    v19 = 328LL;
    goto LABEL_32;
  }
  v22 = 0LL;
  v5 = *((_QWORD *)this + 47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  HostExperiencePriorityManipulator = (*(__int64 (__fastcall **)(__int64, void *, GUID *, ExperienceManagerUtils **))(*(_QWORD *)v5 + 24LL))(
                                        v5,
                                        &unk_1804A1CF0,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &v22);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v20 = 331LL;
LABEL_45:
    v21 = (unsigned int)HostExperiencePriorityManipulator;
    goto LABEL_46;
  }
  v8 = *((_QWORD *)this + 15);
  if ( v8 )
  {
    *((_QWORD *)this + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v22,
                                        (CInputDialExperienceManager *)((char *)this + 120),
                                        v7);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v20 = 332LL;
    goto LABEL_45;
  }
  v9 = *((_QWORD *)this + 49);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x42u,
    "CleanUpAndNotifyClients");
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_2de18e27a4b2aa662523269edf989e71___(
          v10,
          258LL,
          *(unsigned int *)(v9 + 1288));
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x150,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  v12 = (InputDialCommon::InputDialDeviceObserver *)operator new(0x18uLL);
  v13 = v12;
  v23[0] = v12;
  if ( v12 )
  {
    *(_DWORD *)v12 = 0;
    *((_QWORD *)v12 + 1) = 0LL;
    *((_QWORD *)v12 + 2) = ((unsigned __int64)this + 96) & -(__int64)(this != 0LL);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = v13;
  v23[0] = v13;
  v15 = (InputDialCommon::InputDialDeviceObserver **)((char *)this + 552);
  v16 = v13;
  if ( v15 != v23 )
  {
    v14 = 0LL;
    v23[0] = 0LL;
    v17 = *v15;
    v16 = 0LL;
    if ( v13 != *v15 )
    {
      if ( v17 )
        operator delete(v17);
      *v15 = v13;
      v16 = 0LL;
    }
  }
  if ( v16 )
    operator delete(v14);
  if ( !*v15 )
  {
    v4 = -2147024882;
    v21 = 2147942414LL;
    v20 = 339LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v21);
    goto LABEL_28;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(*v15);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v20 = 341LL;
    goto LABEL_45;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl,
    0LL);
  v4 = 0;
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v4;
}
