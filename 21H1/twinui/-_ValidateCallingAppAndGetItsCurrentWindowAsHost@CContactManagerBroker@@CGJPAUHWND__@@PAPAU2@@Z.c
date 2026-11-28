/*
 * XREFs of ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CGJPAUHWND__@@PAPAU2@@Z @ 0x102163BB
 * Callers:
 *     ?IsShowContactCardSupported@CContactManagerBroker@@UAGJPAE@Z @ 0x10214D30 (-IsShowContactCardSupported@CContactManagerBroker@@UAGJPAE@Z.c)
 *     ?ShowContactCard2@CContactManagerBroker@@UAGJ_KPAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PAUIContactCardOptions@345@MEPAPAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x10215500 (-ShowContactCard2@CContactManagerBroker@@UAGJ_KPAUIContact@Contacts@ApplicationModel@Windows@@UR.c)
 * Callees:
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@_NPAPAU3@@Z @ 0x103E4120 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E46C3 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 */

int __fastcall CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(
        BOOL a1,
        CallerIdentity::ApiPolicyChecker *a2)
{
  CallerIdentity *v4; // [esp+0h] [ebp-8h]
  bool v5; // [esp+4h] [ebp-4h]
  HWND *savedregs; // [esp+8h] [ebp+0h]

  v5 = a1;
  *(_DWORD *)a2 = 0;
  if ( !a1 && CallerIdentity::GetCoreWindowHandleForCallingThread(v4, 0) < 0 )
    return -2147417842;
  if ( CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(a2, (HWND)v4, v5, savedregs) >= 0 )
    return 0;
  return -2147024891;
}
