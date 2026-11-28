/*
 * XREFs of PciEvaluateDsmMethodForLtr @ 0x1C0040068
 * Callers:
 *     ExpressInitializeLtrValue @ 0x1C00423BC (ExpressInitializeLtrValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005028 (WPP_RECORDER_SF_DDL.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_D @ 0x1C001B08C (WPP_RECORDER_SF_D_ea_1C001B08C.c)
 *     PciIsDsmFunctionSupported @ 0x1C00444A0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006C3AC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C006C45C (PciSendIoctlForDsmEvaluation.c)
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
