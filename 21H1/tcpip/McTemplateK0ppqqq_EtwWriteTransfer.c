/*
 * XREFs of McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC
 * Callers:
 *     InetInspectSocketOption @ 0x1C0002A04 (InetInspectSocketOption.c)
 *     TcpInspectFin @ 0x1C0009BD4 (TcpInspectFin.c)
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0017CA0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0020B30 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInspectReceiveDatagram @ 0x1C003F1F0 (InetInspectReceiveDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0042EA0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     InetInspectReceive @ 0x1C004F5D0 (InetInspectReceive.c)
 *     TcpDisconnectTcb @ 0x1C0052518 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0057BA0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005BF80 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     UdpIoControlEndpoint @ 0x1C0064914 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0064E30 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1C0066DE8 (InetAcquirePort.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0078C80 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0078E44 (UdpCreateEndpoint.c)
 *     InetInspectRaw @ 0x1C0088310 (InetInspectRaw.c)
 *     InetInspectBindEndpointRequest @ 0x1C0088B3C (InetInspectBindEndpointRequest.c)
 *     InetInspectCreateEndpoint @ 0x1C008B5B0 (InetInspectCreateEndpoint.c)
 *     InetInspectConnectRequest @ 0x1C008FA00 (InetInspectConnectRequest.c)
 *     InetInspectReceiveControlMessage @ 0x1C0095774 (InetInspectReceiveControlMessage.c)
 *     InetInspectAccept @ 0x1C00F0368 (InetInspectAccept.c)
 *     InetInspectAcquirePort @ 0x1C00F0610 (InetInspectAcquirePort.c)
 *     InetInspectBindEndpoint @ 0x1C00F0714 (InetInspectBindEndpoint.c)
 *     InetInspectConnectComplete @ 0x1C00F0818 (InetInspectConnectComplete.c)
 *     InetInspectOffload @ 0x1C00F0C00 (InetInspectOffload.c)
 *     InetInspectRespondDatagram @ 0x1C00F0DCC (InetInspectRespondDatagram.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C011C870 (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF33C (McGenEventWrite_EtwWriteTransfer.c)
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
