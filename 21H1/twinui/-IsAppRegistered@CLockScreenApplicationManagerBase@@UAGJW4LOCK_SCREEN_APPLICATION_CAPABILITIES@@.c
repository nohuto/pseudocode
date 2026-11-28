/*
 * XREFs of ?IsAppRegistered@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAI@Z @ 0x103E57A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAI@Z @ 0x103E67DE (-_FindAppOrder@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PB.c)
 */

int __stdcall CLockScreenApplicationManagerBase::IsAppRegistered(int a1, int a2, int a3, int a4, int a5)
{
  return CLockScreenApplicationManagerBase::_FindAppOrder(a2, a3, a4, a5);
}
