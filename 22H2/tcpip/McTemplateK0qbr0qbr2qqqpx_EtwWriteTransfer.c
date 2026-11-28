/*
 * XREFs of McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00041AC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000B980 (TcpApplySynOptionsToTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C000C034 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000F5D0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C000F75C (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C000F990 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00104A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C001ACB0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C004C650 (TcpCreateAndConnectTcbComplete.c)
 *     TcpKeepAliveTimeout @ 0x1C004CD84 (TcpKeepAliveTimeout.c)
 *     TcpAbortTcb @ 0x1C004D130 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C004E570 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpRetransmitTimeout @ 0x1C0068AD0 (TcpRetransmitTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C0086024 (TcpDisconnectTcbComplete.c)
 *     TcpAbortLoopbackTcb @ 0x1C0100664 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C01008A4 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C0101054 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0101B94 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C01032A8 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C01037C0 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0103F0C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C0105BC4 (TcpSystemAbortTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EDBCC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  _BYTE v13[16]; // [rsp+30h] [rbp-99h] BYREF
  int *v14; // [rsp+40h] [rbp-89h]
  __int64 v15; // [rsp+48h] [rbp-81h]
  __int64 v16; // [rsp+50h] [rbp-79h]
  int v17; // [rsp+58h] [rbp-71h]
  int v18; // [rsp+5Ch] [rbp-6Dh]
  int *v19; // [rsp+60h] [rbp-69h]
  __int64 v20; // [rsp+68h] [rbp-61h]
  __int64 v21; // [rsp+70h] [rbp-59h]
  int v22; // [rsp+78h] [rbp-51h]
  int v23; // [rsp+7Ch] [rbp-4Dh]
  char *v24; // [rsp+80h] [rbp-49h]
  __int64 v25; // [rsp+88h] [rbp-41h]
  char *v26; // [rsp+90h] [rbp-39h]
  __int64 v27; // [rsp+98h] [rbp-31h]
  char *v28; // [rsp+A0h] [rbp-29h]
  __int64 v29; // [rsp+A8h] [rbp-21h]
  char *v30; // [rsp+B0h] [rbp-19h]
  __int64 v31; // [rsp+B8h] [rbp-11h]
  char *v32; // [rsp+C0h] [rbp-9h]
  __int64 v33; // [rsp+C8h] [rbp-1h]
  int v34; // [rsp+108h] [rbp+3Fh] BYREF

  v34 = a4;
  v17 = a4;
  v15 = 4LL;
  v14 = &v34;
  v16 = a5;
  v18 = 0;
  v19 = &a6;
  v21 = a7;
  v22 = a6;
  v24 = &a8;
  v26 = &a9;
  v28 = &a10;
  v30 = &a11;
  v32 = &a12;
  v20 = 4LL;
  v23 = 0;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v31 = 8LL;
  v33 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 0xAu, (PEVENT_DATA_DESCRIPTOR)v13);
}
