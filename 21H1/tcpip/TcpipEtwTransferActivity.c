/*
 * XREFs of TcpipEtwTransferActivity @ 0x1C00EF644
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C0011DA0 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0013330 (TcpIndicateData.c)
 *     TcpCreateListener @ 0x1C00206A4 (TcpCreateListener.c)
 *     UdpSendMessagesOnPath @ 0x1C00220A0 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0042EA0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     TcpCreateAndConnectTcb @ 0x1C00684A8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C0078874 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0078E44 (UdpCreateEndpoint.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C00FF17C (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01008EC (TcpipTransferActivityIDToNBL.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C010ACF8 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfoTransfer @ 0x1C00EF108 (EtwEx_tidActivityInfoTransfer.c)
 */

NTSTATUS __fastcall TcpipEtwTransferActivity(__int64 a1, __int64 a2, int a3)
{
  NTSTATUS result; // eax
  __int64 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+30h] [rbp-48h]
  GUID v7; // [rsp+40h] [rbp-38h] BYREF
  GUID v8; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)v8.Data4 = 0LL;
  *(_QWORD *)v7.Data4 = 0LL;
  result = Microsoft_Windows_Networking_CorrelationEnabled;
  *(_QWORD *)&v8.Data1 = a1;
  *(_QWORD *)&v7.Data1 = a2;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    LODWORD(v6) = a3;
    return EtwEx_tidActivityInfoTransfer(a1, a2, &v8, &v7, v4, v5, v6);
  }
  return result;
}
