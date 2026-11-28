/*
 * XREFs of _IsPackageRundownNotificationForStoreLicensePresent@0 @ 0x10129DFA
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z @ 0x101E3DEF (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsPackageRundownNotificationForStoreLicensePresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043BF8C == 1 )
    return 1;
  if ( dword_1043BF8C == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence(&dword_1000B478, &v2) < 0 )
    return 0;
  result = v2;
  dword_1043BF8C = (v2 == 0) + 1;
  return result;
}
