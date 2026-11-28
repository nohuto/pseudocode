/*
 * XREFs of PciEvaluateDsmMethodForObff @ 0x1C003E024
 * Callers:
 *     ExpressInitializeObffValue @ 0x1C0040398 (ExpressInitializeObffValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005028 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006CCC (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C0042210 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006A1BC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C006A26C (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(_DEVICE_OBJECT *a1)
{
  int v2; // edx
  int IsDsmFunctionSupported; // ebx
  _DWORD *DeviceExtension; // rax

  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported < 0 )
  {
    if ( IsDsmFunctionSupported == -1073741808 )
      return (unsigned int)IsDsmFunctionSupported;
  }
  else
  {
    IsDsmFunctionSupported = -1073741637;
  }
  DeviceExtension = a1->DeviceExtension;
  if ( DeviceExtension && *DeviceExtension == 1114202960 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v2) = 3;
      WPP_RECORDER_SF_d(
        *((_QWORD *)a1->DeviceExtension + 108),
        v2,
        4,
        16,
        (__int64)&WPP_6799082a780834682a0ee9980b1a0038_Traceguids,
        IsDsmFunctionSupported);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
      3u,
      4u,
      0x11u,
      (__int64)&WPP_6799082a780834682a0ee9980b1a0038_Traceguids,
      *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
      (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
      IsDsmFunctionSupported);
  }
  return (unsigned int)IsDsmFunctionSupported;
}
