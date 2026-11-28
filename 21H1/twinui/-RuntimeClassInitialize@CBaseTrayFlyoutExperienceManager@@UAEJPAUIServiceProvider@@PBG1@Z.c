/*
 * XREFs of ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG1@Z @ 0x10259AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x101023CF (-AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AAEJPAUIServiceProvider@@PBG1@Z @ 0x10258955 (-Initialize@CBaseTrayFlyoutExperienceManager@@AAEJPAUIServiceProvider@@PBG1@Z.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::RuntimeClassInitialize(
        struct EventRegistrationToken *this,
        struct IServiceProvider *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  void *v5; // eax
  void *v6; // esi
  int v7; // eax
  void *v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-3Ch]
  unsigned int v11; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-38h]
  int v14; // [esp+8h] [ebp-34h]
  const unsigned __int16 *v15; // [esp+10h] [ebp-2Ch] BYREF
  HSTRING_HEADER v16; // [esp+14h] [ebp-28h] BYREF
  int v17; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  v15 = a4;
  v5 = CBaseTrayFlyoutExperienceManager::Initialize(
         (CBaseTrayFlyoutExperienceManager *)this,
         a2,
         L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
         a3);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (PCWSTR *)&v15, v15, v10, v12);
    v17 = 0;
    v8 = CSingleViewShellExperience::AddTestAumid(this + 5, *(HSTRING *)(v7 + 20));
    v6 = v8;
    if ( (int)v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        62,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v8,
        v11,
        v13,
        v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      61,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v5,
      (unsigned int)v10,
      (const char *)v12,
      v14);
  }
  return v6;
}
