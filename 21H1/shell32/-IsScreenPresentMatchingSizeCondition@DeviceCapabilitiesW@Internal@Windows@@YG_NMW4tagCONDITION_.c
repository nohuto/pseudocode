/*
 * XREFs of ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YG_NMW4tagCONDITION_OPERATION@@@Z @ 0x69BD79C0
 * Callers:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z @ 0x69BD7A11 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YG_NNNW4tagCONDITION_OPERATION@@@Z @ 0x69BD6B85 (--$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YG_NNNW4tagCONDITION_OPER.c)
 */

char __userpurge Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition@<al>(
        char *a1@<ecx>,
        Windows::Internal::DeviceCapabilitiesW *this,
        float a3,
        enum tagCONDITION_OPERATION a4)
{
  char v5; // bl
  double sizeInInches; // [esp+1Ch] [ebp-Ch] BYREF

  v5 = 0;
  if ( GetIntegratedDisplaySize(&sizeInInches) >= 0 )
    return Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(
             a1,
             sizeInInches,
             *(float *)&this);
  return v5;
}
