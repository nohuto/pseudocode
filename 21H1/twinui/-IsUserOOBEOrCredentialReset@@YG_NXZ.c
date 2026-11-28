/*
 * XREFs of ?IsUserOOBEOrCredentialReset@@YG_NXZ @ 0x100E4A36
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 *     ?IsStartScreenFilterEnabled@@YG_NXZ @ 0x100F6CA9 (-IsStartScreenFilterEnabled@@YG_NXZ.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?IsCredentialReset@@YG_NXZ @ 0x100A29C4 (-IsCredentialReset@@YG_NXZ.c)
 *     ?IsUserOOBE@@YG_NXZ @ 0x100E4A4C (-IsUserOOBE@@YG_NXZ.c)
 */

bool __stdcall IsUserOOBEOrCredentialReset()
{
  bool result; // al

  if ( IsUserOOBE() )
    return 1;
  result = IsCredentialReset();
  if ( result )
    return 1;
  return result;
}
