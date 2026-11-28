/*
 * XREFs of ?OnSplashScreenDismissed@ModalExperienceDialog@@QAEJXZ @ 0x102CE912
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z @ 0x102D5C70 (-_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10143B3B (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QAEX_NW4Rep.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AAEJXZ @ 0x102CEB8B (-RefreshModalState@ModalExperienceDialog@@AAEJXZ.c)
 */

void *__thiscall ModalExperienceDialog::OnSplashScreenDismissed(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // esi
  void *refreshed; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
    1u,
    3u,
    (int)this);
  v2 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(*((_DWORD *)this + 2) + 4) + 8);
  AcquireSRWLockExclusive(v2);
  *((_DWORD *)this + 37) &= ~1u;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  refreshed = (void *)ModalExperienceDialog::RefreshModalState(this);
  v4 = refreshed;
  if ( (int)refreshed >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    2754,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    refreshed,
    v6,
    v7,
    savedregs);
  return v4;
}
