/*
 * XREFs of _UcxIoDeviceControl @ 0x1C000A7F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C000A9A8 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     Controller_HandleGetFrameNumberAndQpcForTimeSync @ 0x1C0019BF8 (Controller_HandleGetFrameNumberAndQpcForTimeSync.c)
 *     Controller_HandleStartTrackingForTimeSync @ 0x1C0019C44 (Controller_HandleStartTrackingForTimeSync.c)
 *     Controller_HandleStopTrackingForTimeSync @ 0x1C0019C90 (Controller_HandleStopTrackingForTimeSync.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001EE0C (USBPORTStyle_UsbFdoUserIoctl.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

char __fastcall UcxIoDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  char v8; // di
  unsigned int UnicodeName; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  _DWORD v14[6]; // [rsp+30h] [rbp-18h] BYREF

  v14[0] = 0;
  v8 = 1;
  switch ( a6 )
  {
    case 2229248:
    case 2229252:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a3,
        0LL);
      return v8;
    case 2229256:
    case 2229284:
      UnicodeName = USBPORTStyle_LegacyGetUnicodeName(a2, a3, a4, a4, a6, (__int64)v14);
LABEL_6:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 2120))(
        WdfDriverGlobals,
        a3,
        UnicodeName,
        v14[0]);
      return v8;
    case 2229304:
      UnicodeName = USBPORTStyle_UsbFdoUserIoctl(a2, a3, a4, a5, (__int64)v14);
      goto LABEL_6;
    case 2229364:
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1C0028848);
      Controller_HandleStartTrackingForTimeSync(*(_QWORD *)(v13 + 8), a3, a4, a5);
      break;
    case 2229368:
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1C0028848);
      Controller_HandleGetFrameNumberAndQpcForTimeSync(*(_QWORD *)(v12 + 8), a3, a4, a5);
      break;
    case 2229372:
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1C0028848);
      Controller_HandleStopTrackingForTimeSync(*(_QWORD *)(v11 + 8), a3, a4, a5);
      break;
    default:
      return 0;
  }
  return v8;
}
