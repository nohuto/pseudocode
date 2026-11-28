/*
 * XREFs of ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z @ 0x69BD792B
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z @ 0x69907093 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(void *this)
{
  char result; // al

  result = 0;
  if ( !this )
    return Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0);
  if ( this == (void *)1 )
    return PowerDeterminePlatformRoleEx(2) == 8;
  return result;
}
