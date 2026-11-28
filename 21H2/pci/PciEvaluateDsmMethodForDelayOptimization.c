/*
 * XREFs of PciEvaluateDsmMethodForDelayOptimization @ 0x1C0043ED4
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C0049720 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006C28 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006E6C (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C00444A0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006C3AC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C006C45C (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOptimization(_DEVICE_OBJECT *a1)
{
  int IsDsmFunctionSupported; // edi

  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 )
    return (unsigned int)-1073741637;
  return (unsigned int)IsDsmFunctionSupported;
}
