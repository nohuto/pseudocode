/*
 * XREFs of ?RuntimeClassInitialize@CHostExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1010331B
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10103FAF (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x101023CF (-AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CHostExperienceManager::RuntimeClassInitialize(
        struct EventRegistrationToken *this,
        struct IServiceProvider *a2)
{
  HSTRING v3; // esi
  void *v4; // esi
  void *v6; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // esi
  void *v8; // eax
  UINT v9; // edx
  void *v10; // eax
  UINT v11; // edx
  int (__thiscall *v12)(_DWORD, _DWORD, UINT, char *, char *); // ecx
  void *v13; // eax
  void *v14; // [esp+0h] [ebp-6Ch]
  const char *v15; // [esp+4h] [ebp-68h]
  const char *v16; // [esp+8h] [ebp-64h]
  HSTRING_HEADER v17; // [esp+14h] [ebp-58h] BYREF
  HSTRING v18; // [esp+28h] [ebp-44h]
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-40h] BYREF
  HSTRING v20; // [esp+40h] [ebp-2Ch]
  HSTRING_HEADER v21; // [esp+44h] [ebp-28h] BYREF
  HSTRING v22; // [esp+58h] [ebp-14h]
  int v23; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)&this[28], (CFileExtensionVector *)this);
  v20 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  v23 = 0;
  v3 = v20;
  v22 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v21,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  LOBYTE(v23) = 1;
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         this + 8,
         this != 0 ? (struct IWeakReferenceSource *)&this->value + 1 : 0,
         a2,
         v22,
         v3);
  v23 = -1;
  v22 = 0;
  v20 = 0;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v4,
      (unsigned int)v14,
      v15,
      (int)v16);
    return v4;
  }
  v18 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
    0x28u,
    0x27u);
  v23 = 2;
  v6 = CSingleViewShellExperience::AddTestAumid(this + 8, v18);
  v23 = -1;
  v4 = v6;
  v18 = 0;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      81,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v6,
      (unsigned int)v14,
      v15,
      (int)v16);
    return v4;
  }
  LODWORD(this[13].value) = 12;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&this[30].value + 1);
  v8 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                 QueryService,
                 a2,
                 &IID_IImmersiveWindowMessageService,
                 &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                 (char *)&this[30].value + 4);
  v4 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      88,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v8,
      (unsigned int)v14,
      v15,
      (int)v16);
    return v4;
  }
  v9 = RegisterWindowMessageW(L"HostExperienceManager.StartReadyMessage");
  HIDWORD(this[29].value) = v9;
  if ( !v9 )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
                     v14,
                     (unsigned int)v15,
                     v16);
  v10 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, UINT, char *, struct EventRegistrationToken *))(*(_DWORD *)HIDWORD(this[30].value) + 12))(
                  *(_DWORD *)(*(_DWORD *)HIDWORD(this[30].value) + 12),
                  HIDWORD(this[30].value),
                  v9,
                  this != 0 ? (char *)&this[1].value + 4 : 0,
                  this + 30);
  v4 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      95,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v10,
      (unsigned int)v14,
      v15,
      (int)v16);
    return v4;
  }
  v11 = RegisterWindowMessageW(L"HostExperienceManager.ResetActivationTimeoutPolicyMessage");
  LODWORD(this[6].value) = v11;
  if ( !v11 )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
                     v14,
                     (unsigned int)v15,
                     v16);
  v12 = *(int (__thiscall **)(_DWORD, _DWORD, UINT, char *, char *))(*(_DWORD *)HIDWORD(this[30].value) + 12);
  v13 = (void *)v12(
                  v12,
                  HIDWORD(this[30].value),
                  v11,
                  this != 0 ? (char *)&this[1].value + 4 : 0,
                  (char *)&this[6].value + 4);
  v4 = v13;
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      101,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v13,
      (unsigned int)v14,
      v15,
      (int)v16);
    return v4;
  }
  return 0;
}
