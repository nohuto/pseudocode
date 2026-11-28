/*
 * XREFs of McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C
 * Callers:
 *     InetInspectReceive @ 0x1C0002EDC (InetInspectReceive.c)
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     InetInspectSocketOption @ 0x1C0018864 (InetInspectSocketOption.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C001B210 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C001F730 (TcpCreateAndConnectTcbComplete.c)
 *     TcpInspectFin @ 0x1C002035C (TcpInspectFin.c)
 *     UdpIoControlEndpoint @ 0x1C0029284 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C00297A0 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0029C80 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C002A250 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1C002B778 (InetAcquirePort.c)
 *     InetInspectReceiveDatagram @ 0x1C00543A0 (InetInspectReceiveDatagram.c)
 *     TcpDisconnectTcb @ 0x1C00597F8 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C005A8B0 (TcpEnqueueTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C005EF00 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00649F0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0065220 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C00654EC (UdpCreateEndpoint.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C006F200 (TcpCreateAndAcceptTcbComplete.c)
 *     InetInspectRaw @ 0x1C0093810 (InetInspectRaw.c)
 *     InetInspectBindEndpointRequest @ 0x1C009404C (InetInspectBindEndpointRequest.c)
 *     InetInspectCreateEndpoint @ 0x1C0096C20 (InetInspectCreateEndpoint.c)
 *     InetInspectConnectRequest @ 0x1C009B120 (InetInspectConnectRequest.c)
 *     InetInspectReceiveControlMessage @ 0x1C00A1AE4 (InetInspectReceiveControlMessage.c)
 *     InetInspectAccept @ 0x1C00F02E8 (InetInspectAccept.c)
 *     InetInspectAcquirePort @ 0x1C00F0590 (InetInspectAcquirePort.c)
 *     InetInspectBindEndpoint @ 0x1C00F0694 (InetInspectBindEndpoint.c)
 *     InetInspectConnectComplete @ 0x1C00F0798 (InetInspectConnectComplete.c)
 *     InetInspectOffload @ 0x1C00F0B80 (InetInspectOffload.c)
 *     InetInspectRespondDatagram @ 0x1C00F0D4C (InetInspectRespondDatagram.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C011C4F8 (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF2DC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0ppqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        ...)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v8; // [rsp+40h] [rbp-29h]
  __int64 v9; // [rsp+48h] [rbp-21h]
  char *v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  char *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  va_list v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  va_list v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  __int64 v18; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  v18 = a4;
  v9 = 8LL;
  v8 = &v18;
  v11 = 8LL;
  v10 = &a5;
  v12 = &a6;
  va_copy(v14, va);
  va_copy(v16, va1);
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v7);
}
