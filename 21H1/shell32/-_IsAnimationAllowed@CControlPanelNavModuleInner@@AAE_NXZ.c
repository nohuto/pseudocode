/*
 * XREFs of ?_IsAnimationAllowed@CControlPanelNavModuleInner@@AAE_NXZ @ 0x69B35A95
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ @ 0x69A0C6E0 (-LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CControlPanelNavModuleInner::_IsAnimationAllowed(CControlPanelNavModuleInner *this)
{
  char v1; // bl
  int pvParam; // [esp+4h] [ebp-8h] BYREF

  v1 = 1;
  if ( SHWindowsPolicy(POLID_TurnOffSPIAnimations) || SystemParametersInfoW(0x1042u, 0, &pvParam, 0) && !pvParam )
    return 0;
  return v1;
}
