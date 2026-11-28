/*
 * XREFs of IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800BF6E0
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18000FF9C (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x18018CD70 (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800C1350 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBeginAcquireStoreLicenseForPackageActivationPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1805BBFB8 == 1 )
    return 1;
  if ( dword_1805BBFB8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1805BBFB8 = 2 - (v1 != 0);
  return result;
}
