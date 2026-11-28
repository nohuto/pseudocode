/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z @ 0x102597B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     wil::details::ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___::_ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___ @ 0x1013C231 (wil--details--ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___--_ScopeExitFn__lambda_d331.c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z @ 0x10259740 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UAEJABURect@Foundation@Windows@@ABUSize@34@@Z.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ @ 0x1025FDF7 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ.c)
 */

void *__thiscall CharmsBarStyleFlyoutExperienceManager::PositionFlyout(
        CharmsBarStyleFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2,
        const struct Windows::Foundation::Size *a3)
{
  char v4; // bl
  SingleViewLightDismissHelper *v5; // ecx
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  _DWORD v12[2]; // [esp+10h] [ebp-20h] BYREF
  char v13; // [esp+18h] [ebp-18h]
  int v14; // [esp+20h] [ebp-10h]
  int v15; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v4 = 0;
  if ( (*((_BYTE *)this + 200) & 0x10) != 0 )
  {
    v5 = (CharmsBarStyleFlyoutExperienceManager *)((char *)this + 204);
    if ( *((_DWORD *)this + 51) )
    {
      if ( *((_DWORD *)this + 52) )
      {
        v4 = 1;
        SingleViewLightDismissHelper::UnregisterWithLightDismiss(v5);
      }
    }
  }
  LOBYTE(v14) = v4;
  v12[0] = this;
  v12[1] = v14;
  v13 = 1;
  v15 = 0;
  v6 = CBaseTrayFlyoutExperienceManager::PositionFlyout(this, a2, a3);
  v7 = v6;
  if ( (int)v6 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      1009,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v6,
      v9,
      v10,
      v11);
  wil::details::ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___::_ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___(v12);
  return v7;
}
