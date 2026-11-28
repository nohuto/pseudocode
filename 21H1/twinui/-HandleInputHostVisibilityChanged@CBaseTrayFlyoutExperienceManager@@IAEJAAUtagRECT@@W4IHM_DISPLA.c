/*
 * XREFs of ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1025888A
 * Callers:
 *     ?InputHostShowing@CBaseTrayFlyoutExperienceManager@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1013C480 (-InputHostShowing@CBaseTrayFlyoutExperienceManager@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MOD.c)
 *     ?InputHostHiding@CBaseTrayFlyoutExperienceManager@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x10258A70 (-InputHostHiding@CBaseTrayFlyoutExperienceManager@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ @ 0x10259831 (-PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ.c)
 *     ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x10259947 (-RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::HandleInputHostVisibilityChanged(
        CBaseTrayFlyoutExperienceManager *this,
        int a2,
        int a3)
{
  void *v4; // eax
  void *v5; // edi
  void *v7; // eax
  void *v8; // esi
  unsigned int v9; // [esp+0h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_DWORD *)this + 15) != 2 )
    return 0;
  v4 = (void *)CBaseTrayFlyoutExperienceManager::RecalculateClipRect(a2, a3);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      800,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v4,
      v9,
      v10,
      savedregs);
    return v5;
  }
  v7 = (void *)CBaseTrayFlyoutExperienceManager::PositionFlyoutCore(this);
  v8 = v7;
  if ( (int)v7 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    801,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    v7,
    v9,
    v10,
    savedregs);
  return v8;
}
