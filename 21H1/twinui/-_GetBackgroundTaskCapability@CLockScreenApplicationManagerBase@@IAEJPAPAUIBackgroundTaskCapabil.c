/*
 * XREFs of ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IAEJPAPAUIBackgroundTaskCapability@@@Z @ 0x103E68A8
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IAEJPBGPAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E6C11 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IAEJPBGPAUIPropertyStore@@W4LOCK_SCR.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 */

HRESULT __thiscall CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(
        LPVOID *this,
        struct IBackgroundTaskCapability **a2)
{
  _DWORD *v2; // esi
  HRESULT result; // eax

  v2 = this + 7;
  result = 0;
  *a2 = 0;
  if ( !this[7] )
    result = CoCreateInstance(
               &CLSID_BackgroundTaskCapability,
               0,
               1u,
               &_GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
               this + 7);
  if ( result >= 0 )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct IBackgroundTaskCapability **))*v2)(
             **(_DWORD **)*v2,
             *v2,
             &_GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
             a2);
  return result;
}
