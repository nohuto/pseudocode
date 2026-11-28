/*
 * XREFs of ?RuntimeClassInitialize@CSharePickerExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1024D1EB
 * Callers:
 *     ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x1024BBE6 (--$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x101023CF (-AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CSharePickerExperienceManager::RuntimeClassInitialize(
        struct EventRegistrationToken *this,
        struct IServiceProvider *a2)
{
  HSTRING v3; // esi
  void *v4; // esi
  int v6; // eax
  void *v7; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-6Ch]
  unsigned int v9; // [esp+0h] [ebp-6Ch]
  char *v10; // [esp+4h] [ebp-68h]
  const char *v11; // [esp+4h] [ebp-68h]
  int v12; // [esp+8h] [ebp-64h]
  const unsigned __int16 *v13; // [esp+10h] [ebp-5Ch]
  HSTRING_HEADER v14; // [esp+14h] [ebp-58h] BYREF
  int v15; // [esp+28h] [ebp-44h]
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-40h] BYREF
  HSTRING v17; // [esp+40h] [ebp-2Ch]
  HSTRING_HEADER v18; // [esp+44h] [ebp-28h] BYREF
  HSTRING v19; // [esp+58h] [ebp-14h]
  int v20; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v17 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.SharePicker",
    0x2Du,
    0x2Cu);
  v20 = 0;
  v3 = v17;
  v19 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v18,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  LOBYTE(v20) = 1;
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         this + 29,
         this != 0 ? (struct IWeakReferenceSource *)&this->value + 1 : 0,
         a2,
         v19,
         v3);
  v20 = -1;
  v19 = 0;
  v17 = 0;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      117,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v4,
      (unsigned int)v8,
      v10,
      v12);
    return v4;
  }
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v14,
         (PCWSTR *)off_10012424,
         v13,
         v8,
         (unsigned __int16 **)v10);
  v20 = 2;
  v7 = CSingleViewShellExperience::AddTestAumid(this + 29, *(HSTRING *)(v6 + 20));
  v20 = -1;
  v4 = v7;
  v15 = 0;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      118,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v7,
      v9,
      v11,
      v12);
    return v4;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)&this[5],
    (int)a2);
  return 0;
}
