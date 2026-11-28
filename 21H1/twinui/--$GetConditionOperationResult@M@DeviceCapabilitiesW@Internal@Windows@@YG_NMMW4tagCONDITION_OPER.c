/*
 * XREFs of ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YG_NMMW4tagCONDITION_OPERATION@@@Z @ 0x103B4510
 * Callers:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z @ 0x10102531 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(
        char *this,
        float a2,
        float a3)
{
  char v3; // dl
  char *v4; // ecx

  v3 = 0;
  v4 = this - 4;
  if ( v4 )
  {
    if ( v4 == (char *)1 && a3 >= (double)a2 )
      return 1;
  }
  else if ( a3 < (double)a2 )
  {
    return 1;
  }
  return v3;
}
