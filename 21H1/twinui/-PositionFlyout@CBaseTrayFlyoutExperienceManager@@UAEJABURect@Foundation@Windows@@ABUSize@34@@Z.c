/*
 * XREFs of ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z @ 0x10259740
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z @ 0x102597B0 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@3.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ @ 0x10259831 (-PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ.c)
 *     ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IAEJABURect@Foundation@Windows@@@Z @ 0x10259DD1 (-SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IAEJABURect@Foundation@Windows@@@Z.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::PositionFlyout(
        CBaseTrayFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2,
        const struct Windows::Foundation::Size *a3)
{
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  *((_DWORD *)this + 82) = (int)*(float *)a3;
  *((_DWORD *)this + 83) = (int)*((float *)a3 + 1);
  v4 = (void *)CBaseTrayFlyoutExperienceManager::SetTrayItemRect(this, a2);
  if ( (int)v4 < 0 )
  {
    v5 = 595;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v4,
      v7,
      v8,
      savedregs);
    return v4;
  }
  v4 = (void *)CBaseTrayFlyoutExperienceManager::PositionFlyoutCore(this);
  if ( (int)v4 < 0 )
  {
    v5 = 596;
    goto LABEL_5;
  }
  return v4;
}
