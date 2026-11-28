/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259090
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReducedVisualEffects@@YG_NXZ @ 0x10253905 (-ReducedVisualEffects@@YG_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z @ 0x10259D9B (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB28 (-Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@She_ea_1025FB28.c)
 */

int __thiscall CharmsBarStyleFlyoutExperienceManager::OnViewCloaking(
        CharmsBarStyleFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( !ReducedVisualEffects(this) )
  {
    v3 = (void *)CExperienceManagerAnimationHelper::Begin(
                   (char *)this + 216,
                   *((_DWORD *)this + 7),
                   536870954,
                   0,
                   0,
                   0,
                   0,
                   (char *)this + 272);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v3,
        v5,
        v6,
        savedregs);
  }
  CBaseTrayFlyoutExperienceManager::SetBorderAccent((CharmsBarStyleFlyoutExperienceManager *)((char *)this - 24), 0);
  return 0;
}
