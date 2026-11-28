/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0043C80
 * Callers:
 *     PciScanBusCompletion @ 0x1C00450B0 (PciScanBusCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0006E6C (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     _tlgCreate1Sz_char @ 0x1C00189BC (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x1C00189F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0018A24 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C001C7E4 (WPP_RECORDER_SF_DDDD.c)
 *     PciIsDsmFunctionSupported @ 0x1C00444A0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006C3AC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C006C45C (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(_DEVICE_OBJECT *a1, _BYTE *a2)
{
  int IsDsmFunctionSupported; // ebx
  const CHAR *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int128 v8; // [rsp+58h] [rbp-21h]
  int v9; // [rsp+68h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v11[16]; // [rsp+90h] [rbp+17h] BYREF

  v9 = 0;
  *a2 = 0;
  v8 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 && (unsigned int)dword_1C0035288 > 5 && tlgKeywordOn() )
  {
    v4 = "Yes";
    if ( !*a2 )
      v4 = "No";
    tlgCreate1Sz_char((__int64)v11, v4);
    tlgWriteTransfer_EtwWriteTransfer((__int64)&v10, (unsigned __int8 *)dword_1C002D777, v5, v6, 3u, &v10);
  }
  return (unsigned int)IsDsmFunctionSupported;
}
