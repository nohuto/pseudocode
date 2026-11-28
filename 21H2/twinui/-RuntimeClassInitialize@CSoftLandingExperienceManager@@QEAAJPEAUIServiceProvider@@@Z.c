/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800216C8
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180021010 (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800218C0 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800368D0 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x1800564E4 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSoftLandingExperienceManager::RuntimeClassInitialize(
        char *CallbackContext,
        struct IServiceProvider *a2)
{
  HSTRING v4; // rbx
  int HostExperiencePriorityManipulator; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  NTSTATUS v7; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v8; // r8
  __int64 v9; // rcx
  __int64 v11; // rdx
  int CallbackContexta; // [rsp+28h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v14; // [rsp+68h] [rbp+7h]
  HSTRING_HEADER v15; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING v16; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.SoftLanding",
    0x2Du,
    0x2Cu);
  v4 = v14;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::RuntimeClassInitialize(
                                        (HSTRING *)CallbackContext + 13,
                                        (struct IWeakReferenceSource *)((unsigned __int64)(CallbackContext + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)CallbackContext >> 64)),
                                        a2,
                                        v16,
                                        v4);
  v16 = 0LL;
  v14 = 0LL;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v11 = 246LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator,
      CallbackContexta);
    return (unsigned int)HostExperiencePriorityManipulator;
  }
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)CallbackContext + 48);
  HostExperiencePriorityManipulator = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                                        a2,
                                        &IID_IImmersiveWindowMessageService,
                                        &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                                        CallbackContext + 384);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v11 = 250LL;
    goto LABEL_16;
  }
  HostExperiencePriorityManipulator = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)CallbackContext + 48) + 24LL))(
                                        *((_QWORD *)CallbackContext + 48),
                                        0LL,
                                        (unsigned __int64)(CallbackContext + 56) & -(__int64)(CallbackContext != 0LL),
                                        CallbackContext + 380);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v11 = 252LL;
    goto LABEL_16;
  }
  v7 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)CallbackContext + 40,
         WNF_SHEL_LOGON_COMPLETE,
         0,
         CSoftLandingExperienceManager::ShellReadyCallback,
         CallbackContext,
         0LL,
         0,
         1u);
  HostExperiencePriorityManipulator = v7 | 0x10000000;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CB,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator,
      CallbackContexta);
    v11 = 254LL;
    goto LABEL_16;
  }
  v9 = *((_QWORD *)CallbackContext + 12);
  if ( v9 )
  {
    *((_QWORD *)CallbackContext + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (ExperienceManagerUtils *)a2,
                                        (struct IServiceProvider *)CallbackContext + 12,
                                        v8);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v11 = 256LL;
    goto LABEL_16;
  }
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
    0x28u,
    0x27u);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::AddTestAumid(
                                        (CSingleViewShellExperience *)(CallbackContext + 104),
                                        v14);
  v14 = 0LL;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v11 = 258LL;
    goto LABEL_16;
  }
  return (unsigned int)HostExperiencePriorityManipulator;
}
