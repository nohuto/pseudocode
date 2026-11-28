/*
 * XREFs of ?_CheckOverrideAndClearResult@EDPNotificationHost@@AAEJXZ @ 0x103560F4
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AAEJPAUHWND__@@W4EDP_POLICY_RESULT@@PBG@Z @ 0x103565CA (-_ShowOverrideDialog@EDPNotificationHost@@AAEJPAUHWND__@@W4EDP_POLICY_RESULT@@PBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall EDPNotificationHost::_CheckOverrideAndClearResult(EDPNotificationHost *this)
{
  BOOL result; // eax

  result = *((_DWORD *)this + 21) != 12423 && *((_DWORD *)this + 21) != 12424;
  *((_DWORD *)this + 21) = 12421;
  return result;
}
