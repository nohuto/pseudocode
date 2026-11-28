/*
 * XREFs of ?IsNCBEnabledForApplication@@YGJPBG0PAH@Z @ 0x103E99D8
 * Callers:
 *     ?IsNCBEnabled@CLockScreenApplicationManagerBase@@UAGJPBG0PAH@Z @ 0x103E58A0 (-IsNCBEnabled@CLockScreenApplicationManagerBase@@UAGJPBG0PAH@Z.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 * Callees:
 *     ?IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E9A10 (-IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z.c)
 */

int __userpurge IsNCBEnabledForApplication@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int *a5)
{
  *(_DWORD *)a3 = 0;
  if ( IsNCBEnabledForType(a2, a1, 2, a3) < 0 || !*(_DWORD *)a3 )
    IsNCBEnabledForType(a2, a1, 1, a3);
  return 0;
}
