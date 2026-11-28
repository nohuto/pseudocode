/*
 * XREFs of ?RuntimeClassInitialize@CTestExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1024217B
 * Callers:
 *     ??$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10241C6E (--$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x101023CF (-AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CTestExperienceManager::RuntimeClassInitialize(
        struct EventRegistrationToken *this,
        struct IServiceProvider *a2)
{
  HSTRING v3; // esi
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-6Ch]
  const char *v9; // [esp+4h] [ebp-68h]
  int v10; // [esp+8h] [ebp-64h]
  HSTRING_HEADER v11; // [esp+14h] [ebp-58h] BYREF
  HSTRING v12; // [esp+28h] [ebp-44h]
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-40h] BYREF
  HSTRING v14; // [esp+40h] [ebp-2Ch]
  HSTRING_HEADER v15; // [esp+44h] [ebp-28h] BYREF
  HSTRING v16; // [esp+58h] [ebp-14h]
  int v17; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)&this[25], (CFileExtensionVector *)this);
  v14 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Test",
    0x26u,
    0x25u);
  v17 = 0;
  v3 = v14;
  v16 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  LOBYTE(v17) = 1;
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         this + 5,
         this != 0 ? (struct IWeakReferenceSource *)&this->value + 1 : 0,
         a2,
         v16,
         v3);
  v5 = v4;
  v17 = -1;
  v16 = 0;
  v14 = 0;
  if ( (int)v4 >= 0 )
  {
    v12 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v11,
      L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
      0x28u,
      0x27u);
    v17 = 2;
    v6 = CSingleViewShellExperience::AddTestAumid(this + 5, v12);
    v17 = -1;
    v5 = v6;
    v12 = 0;
    if ( (int)v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        50,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
        v6,
        v8,
        v9,
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      49,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
      v4,
      v8,
      v9,
      v10);
  }
  return v5;
}
