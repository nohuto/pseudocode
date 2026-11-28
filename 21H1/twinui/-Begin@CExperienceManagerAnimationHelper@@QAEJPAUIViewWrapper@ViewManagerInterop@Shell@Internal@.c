/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x1025FAF0
 * Callers:
 *     ?OnViewCloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10244EC0 (-OnViewCloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245150 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB28 (-Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@She_ea_1025FB28.c)
 */

void *__thiscall CExperienceManagerAnimationHelper::Begin(void *this, int a2, int a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v3 = (void *)CExperienceManagerAnimationHelper::Begin(this, a2, a3, 0, 0, 0, 0, 0);
  v4 = v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      99,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
      v3,
      v6,
      v7,
      savedregs);
  return v4;
}
