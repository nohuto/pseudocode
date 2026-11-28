/*
 * XREFs of ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z @ 0x10259B70
 * Callers:
 *     ?RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z @ 0x10259C30 (-RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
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
        unsigned __int16 *a3)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-38h]
  const char *v9; // [esp+4h] [ebp-34h]
  int v10; // [esp+8h] [ebp-30h]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-28h] BYREF
  HSTRING v12; // [esp+24h] [ebp-14h]
  int v13; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v4 = CBaseTrayFlyoutExperienceManager::Initialize(
         (CBaseTrayFlyoutExperienceManager *)this,
         a2,
         L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
         a3);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v12 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
      0x28u,
      0x27u);
    v13 = 0;
    v6 = CSingleViewShellExperience::AddTestAumid(this + 5, v12);
    v5 = v6;
    if ( (int)v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        56,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v6,
        v8,
        v9,
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      55,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v4,
      v8,
      v9,
      v10);
  }
  return v5;
}
