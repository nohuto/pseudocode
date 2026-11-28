/*
 * XREFs of ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ @ 0x10259831
 * Callers:
 *     ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1025888A (-HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLA.c)
 *     ?OnViewPropertiesChanging@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259520 (-OnViewPropertiesChanging@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@.c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z @ 0x10259740 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@PAU2@@Z @ 0x10258024 (-CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@PAU2@@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z @ 0x1025D9A6 (-SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::PositionFlyoutCore(CBaseTrayFlyoutExperienceManager *this)
{
  HMONITOR v2; // eax
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  RECT excludeRect; // [esp+Ch] [ebp-14h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  if ( *((int *)this + 82) > 0 && *((int *)this + 83) > 0 )
  {
    memset(&excludeRect, 0, sizeof(excludeRect));
    v2 = MonitorFromRect((LPCRECT)((char *)this + 280), 1u);
    v3 = (void *)(*(int (__thiscall **)(CBaseTrayFlyoutExperienceManager *, HMONITOR, RECT *, char *))(*(_DWORD *)this + 44))(
                   this,
                   v2,
                   &excludeRect,
                   (char *)this + 268);
    if ( (int)v3 < 0 )
    {
      v4 = 668;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v3,
        v6,
        v7,
        v8);
      return v3;
    }
    v3 = (void *)CBaseTrayFlyoutExperienceManager::CalculateFlyoutPosition(
                   this,
                   &excludeRect,
                   (struct tagRECT *)((char *)this + 312));
    if ( (int)v3 < 0 )
    {
      v4 = 671;
      goto LABEL_5;
    }
    if ( *((_DWORD *)this + 13) )
    {
      v3 = (void *)CSingleViewShellExperience::SetPosition(
                     (CBaseTrayFlyoutExperienceManager *)((char *)this + 40),
                     (const struct tagRECT *)((char *)this + 312));
      if ( (int)v3 < 0 )
      {
        v4 = 676;
        goto LABEL_5;
      }
    }
  }
  return 0;
}
