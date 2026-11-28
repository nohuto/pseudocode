/*
 * XREFs of WPP_RECORDER_SF_DD @ 0x1C0006E6C
 * Callers:
 *     PciReconnectDevice @ 0x1C00040FC (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x1C00043A0 (PciDisconnectDevice.c)
 *     ExpressPortObffDisable @ 0x1C000498C (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x1C0004A8C (ExpressPortObffEnable.c)
 *     PciStallForPowerChange @ 0x1C0005D4C (PciStallForPowerChange.c)
 *     PciConnectDevice @ 0x1C000ACCC (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C000B27C (PciRestoreDeviceRegisters.c)
 *     PciResetBridge @ 0x1C001B068 (PciResetBridge.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001B7A8 (PciSetHardwarePowerStateLogError.c)
 *     ExpressInitializeLtrValue @ 0x1C004012C (ExpressInitializeLtrValue.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C00419F0 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0041C44 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0042550 (PciBus_QueryDeviceRelations.c)
 *     PciFixupBridgeBusNumbers @ 0x1C0042F64 (PciFixupBridgeBusNumbers.c)
 *     PciScanBus @ 0x1C0043E10 (PciScanBus.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00473A0 (PciDevice_DeviceEnumerated.c)
 *     PciAttemptDeviceReset @ 0x1C00609C8 (PciAttemptDeviceReset.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C0069B7C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C0069DB8 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C0069F98 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_DD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  __int64 v14; // [rsp+58h] [rbp-10h]
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v8 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v8, a3, a5, v12, (__int64 *)va, 4LL, va1, 4LL, 0LL, v13, v14);
}
