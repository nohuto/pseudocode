/*
 * XREFs of ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1IH@Z @ 0x103E5BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 */

int __stdcall CLockScreenApplicationManagerBase::SetRegisteredApp(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return CLockScreenApplicationManagerBase::_SetRegisteredApp(a1, a2, a3, a4, 0, a5, a6 != 0, 0);
}
