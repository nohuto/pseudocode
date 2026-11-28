/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259000
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReducedVisualEffects@@YG_NXZ @ 0x10253905 (-ReducedVisualEffects@@YG_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z @ 0x10259D9B (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB28 (-Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@She_ea_1025FB28.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::OnViewCloaking(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // esi
  void *v4; // eax
  int v6; // [esp-4h] [ebp-10h]
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v3 = 81;
  switch ( *((_DWORD *)this + 61) )
  {
    case 0:
      v6 = 77;
      goto LABEL_9;
    case 1:
      v6 = 79;
      goto LABEL_9;
    case 2:
      v6 = 78;
      goto LABEL_9;
    case 3:
      v6 = 80;
LABEL_9:
      v3 = v6;
      break;
  }
  if ( !ReducedVisualEffects(this) )
  {
    v4 = (void *)CExperienceManagerAnimationHelper::Begin(
                   (char *)this + 216,
                   *((_DWORD *)this + 7),
                   v3 | 0x20000000,
                   0,
                   0,
                   0,
                   0,
                   (char *)this + 272);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v4,
        v7,
        v8,
        v9);
  }
  CBaseTrayFlyoutExperienceManager::SetBorderAccent((CBaseTrayFlyoutExperienceManager *)((char *)this - 24), 0);
  return 0;
}
