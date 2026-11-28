/*
 * XREFs of McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0100D2C
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C0028284 (UdpSetSockOptEndpoint.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C01075C4 (TcpTcbProcessNotificationChannelTeardown.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C010779C (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpUnlinkNcmContext @ 0x1C01090B0 (TcpUnlinkNcmContext.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x1C011C3C8 (UdpEndpointProcessNotificationChannelTeardown.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C011CC00 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpUnlinkNcmContext @ 0x1C011D6B0 (UdpUnlinkNcmContext.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF2DC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0ppqqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        ...)
{
  _BYTE v9[16]; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v10; // [rsp+40h] [rbp-59h]
  __int64 v11; // [rsp+48h] [rbp-51h]
  char *v12; // [rsp+50h] [rbp-49h]
  __int64 v13; // [rsp+58h] [rbp-41h]
  char *v14; // [rsp+60h] [rbp-39h]
  __int64 v15; // [rsp+68h] [rbp-31h]
  char *v16; // [rsp+70h] [rbp-29h]
  __int64 v17; // [rsp+78h] [rbp-21h]
  char *v18; // [rsp+80h] [rbp-19h]
  __int64 v19; // [rsp+88h] [rbp-11h]
  va_list v20; // [rsp+90h] [rbp-9h]
  __int64 v21; // [rsp+98h] [rbp-1h]
  va_list v22; // [rsp+A0h] [rbp+7h]
  __int64 v23; // [rsp+A8h] [rbp+Fh]
  __int64 v24; // [rsp+E8h] [rbp+4Fh] BYREF
  __int64 v25; // [rsp+110h] [rbp+77h] BYREF
  va_list va; // [rsp+110h] [rbp+77h]
  va_list va1; // [rsp+118h] [rbp+7Fh] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v25 = va_arg(va1, _QWORD);
  v24 = a4;
  v15 = 4LL;
  v11 = 8LL;
  v10 = &v24;
  v12 = &a5;
  v14 = &a6;
  v16 = &a7;
  v18 = &a8;
  va_copy(v20, va);
  va_copy(v22, va1);
  v13 = 8LL;
  v17 = 4LL;
  v19 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 8u, (PEVENT_DATA_DESCRIPTOR)v9);
}
