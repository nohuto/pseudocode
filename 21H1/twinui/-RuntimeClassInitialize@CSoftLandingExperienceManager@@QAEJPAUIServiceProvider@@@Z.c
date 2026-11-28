/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1010223C
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10103DAE (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     ?SubscribeToShellReadyWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100FE2D0 (-SubscribeToShellReadyWnf@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIServiceProvider@@PAPAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x100FFCD1 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIServiceProvider@@PAPAUIExpe.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x101023CF (-AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CSoftLandingExperienceManager::RuntimeClassInitialize(
        struct EventRegistrationToken *this,
        struct IServiceProvider *a2)
{
  HSTRING v3; // esi
  void *ready; // esi
  int v5; // edx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // esi
  int (__thiscall *v7)(_DWORD, _DWORD, _DWORD, char *, char *); // ecx
  int value; // edx
  int v9; // eax
  unsigned int v11; // [esp+0h] [ebp-6Ch]
  const char *v12; // [esp+4h] [ebp-68h]
  int v13; // [esp+8h] [ebp-64h]
  CSingleViewShellExperience *v14; // [esp+10h] [ebp-5Ch]
  HSTRING_HEADER v15; // [esp+14h] [ebp-58h] BYREF
  HSTRING v16; // [esp+28h] [ebp-44h]
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-40h] BYREF
  HSTRING v18; // [esp+40h] [ebp-2Ch]
  HSTRING_HEADER v19; // [esp+44h] [ebp-28h] BYREF
  HSTRING v20; // [esp+58h] [ebp-14h]
  int v21; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v18 = 0;
  v14 = (CSingleViewShellExperience *)&this[7];
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.SoftLanding",
    0x2Du,
    0x2Cu);
  v21 = 0;
  v3 = v18;
  v20 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v19,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  LOBYTE(v21) = 1;
  ready = CSingleViewShellExperience::RuntimeClassInitialize(
            this + 7,
            this != 0 ? (struct IWeakReferenceSource *)&this[1] : 0,
            a2,
            v20,
            v3);
  v21 = -1;
  v20 = 0;
  v18 = 0;
  if ( (int)ready < 0 )
  {
    v5 = 246;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      ready,
      v11,
      v12,
      v13);
    return ready;
  }
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&this[34]);
  ready = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, struct EventRegistrationToken *))QueryService)(
                    QueryService,
                    a2,
                    &IID_IImmersiveWindowMessageService,
                    &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                    &this[34]);
  if ( (int)ready < 0 )
  {
    v5 = 250;
    goto LABEL_15;
  }
  v7 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *, char *))(*(_DWORD *)LODWORD(this[34].value) + 12);
  ready = (void *)v7(v7, this[34].value, 0, this != 0 ? (char *)&this[3].value + 4 : 0, (char *)&this[33].value + 4);
  if ( (int)ready < 0 )
  {
    v5 = 252;
    goto LABEL_15;
  }
  ready = (void *)CSoftLandingExperienceManager::SubscribeToShellReadyWnf((PVOID *)this);
  if ( (int)ready < 0 )
  {
    v5 = 254;
    goto LABEL_15;
  }
  value = this[6].value;
  if ( value )
  {
    LODWORD(this[6].value) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)value + 8))(*(_DWORD *)(*(_DWORD *)value + 8), value);
  }
  ready = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(a2);
  if ( (int)ready < 0 )
  {
    v5 = 256;
    goto LABEL_15;
  }
  v16 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
    0x28u,
    0x27u);
  v21 = 2;
  v9 = CSingleViewShellExperience::AddTestAumid(v14, v16);
  v21 = -1;
  ready = (void *)v9;
  v16 = 0;
  if ( v9 < 0 )
  {
    v5 = 258;
    goto LABEL_15;
  }
  return ready;
}
