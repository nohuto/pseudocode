/*
 * XREFs of USBPORT_WmiLogEvent @ 0x1C0034B14
 * Callers:
 *     USBPORT_PowerUpPhase2 @ 0x1C0003380 (USBPORT_PowerUpPhase2.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C0003494 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010630 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_IsrDpc @ 0x1C0015C90 (USBPORT_IsrDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0016F20 (USBPORTSVC_CompleteTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     StringVPrintfWorkerA @ 0x1C00346E8 (StringVPrintfWorkerA.c)
 */

__int64 USBPORT_WmiLogEvent(
        unsigned __int8 a1,
        __int128 *a2,
        __int64 a3,
        unsigned int a4,
        STRSAFE_LPCSTR pszFormat,
        ...)
{
  int v5; // edi
  unsigned int v9; // ebx
  size_t v10; // rdx
  size_t *v11; // r8
  __int128 v12; // xmm0
  _QWORD v14[132]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 WnodeEventItem; // [rsp+460h] [rbp+360h] BYREF
  __int128 v16; // [rsp+462h] [rbp+362h]
  _BYTE v17[44]; // [rsp+472h] [rbp+372h] BYREF
  __int16 v18; // [rsp+49Eh] [rbp+39Eh]
  va_list va; // [rsp+518h] [rbp+418h] BYREF

  va_start(va, pszFormat);
  v5 = a1;
  v18 = 0;
  v16 = 0LL;
  v9 = -1073741823;
  memset(v17, 0, sizeof(v17));
  memset(v14, 0, 0x418uLL);
  StringVPrintfWorkerA((STRSAFE_LPSTR)&v14[3], v10, v11, pszFormat, va);
  if ( UsbportWmiTraceEnable && UsbportWmiLoggerHandle )
  {
    v12 = *a2;
    *(_QWORD *)&v17[30] = v14;
    *(_QWORD *)((char *)&v16 + 6) = UsbportWmiLoggerHandle;
    WnodeEventItem = 64;
    v14[1] = a3;
    v14[2] = a4;
    LODWORD(v14[0]) = v5;
    *(_DWORD *)&v17[38] = 1048;
    *(_DWORD *)&v17[26] = 1179648;
    BYTE2(v16) = v5;
    *(_OWORD *)&v17[6] = v12;
    return (unsigned int)IoWMIWriteEvent(&WnodeEventItem);
  }
  return v9;
}
