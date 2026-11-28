/*
 * XREFs of McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FDE4C
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C0011590 (TcpTcbHeaderSend.c)
 *     TcpTcbReceive @ 0x1C00155F0 (TcpTcbReceive.c)
 *     TcpDisconnectTcb @ 0x1C0052518 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     TcpIoControlTcb @ 0x1C0063440 (TcpIoControlTcb.c)
 *     NdkpiCloseConnector @ 0x1C01ABC50 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C01ABD10 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C01ABDE0 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01ABEA0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C01ABF60 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C01AC020 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C01AC0E0 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01AC1A0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01AC260 (NdkpiCloseSrq.c)
 *     NdkpiCreateMr @ 0x1C01ACA30 (NdkpiCreateMr.c)
 *     NdkpiResizeCq @ 0x1C01AE1E0 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF33C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0pqp_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  va_list v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  va_list v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  v7 = 8LL;
  v6 = &v12;
  v9 = 4LL;
  va_copy(v8, va);
  va_copy(v10, va1);
  v11 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
