/*
 * XREFs of ?AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x101023CF
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1010223C (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1010331B (-RuntimeClassInitialize@CHostExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10116CB2 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB (-RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1024217B (-RuntimeClassInitialize@CTestExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1024D1EB (-RuntimeClassInitialize@CSharePickerExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG1@Z @ 0x10259AF0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG1@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z @ 0x10259B70 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AAEJPAUHSTRING__@@PAUEventRegistrationToken@@@Z @ 0x100F8907 (-RegisterAumid@CSingleViewShellExperience@@AAEJPAUHSTRING__@@PAUEventRegistrationToken@@@Z.c)
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YG_NXZ @ 0x101023EF (-IsPreReleaseExperience@ExperienceManagerUtils@@YG_NXZ.c)
 */

void *__thiscall CSingleViewShellExperience::AddTestAumid(struct EventRegistrationToken *this, HSTRING a2)
{
  int v4; // esi
  int v5; // edx
  void *v6; // eax
  void *v7; // ebx
  ExperienceManagerUtils *v8; // [esp+0h] [ebp-Ch]
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const char *v10; // [esp+4h] [ebp-8h]
  int v11; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( !ExperienceManagerUtils::IsPreReleaseExperience(v8) )
    return 0;
  if ( this[16].value )
  {
    v4 = -2147023654;
    v5 = 206;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (void *)v4,
      v9,
      v10,
      v11);
    return (void *)v4;
  }
  v6 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)&this[15].value + 1, &a2);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    v4 = CSingleViewShellExperience::RegisterAumid(
           (CSingleViewShellExperience *)this,
           (HSTRING)HIDWORD(this[15].value),
           this + 16);
    if ( v4 >= 0 )
      return 0;
    v5 = 208;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    207,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v6,
    v9,
    v10,
    v11);
  return v7;
}
