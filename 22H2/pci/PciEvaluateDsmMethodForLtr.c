/*
 * XREFs of PciEvaluateDsmMethodForLtr @ 0x1C003DDD8
 * Callers:
 *     ExpressInitializeLtrValue @ 0x1C004012C (ExpressInitializeLtrValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005028 (WPP_RECORDER_SF_DDL.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_D @ 0x1C001A1AC (WPP_RECORDER_SF_D_ea_1C001A1AC.c)
 *     PciIsDsmFunctionSupported @ 0x1C0042210 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006A1BC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C006A26C (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  int IsDsmFunctionSupported; // ebx

  *a2 = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 )
    return (unsigned int)-1073741637;
  return (unsigned int)IsDsmFunctionSupported;
}
