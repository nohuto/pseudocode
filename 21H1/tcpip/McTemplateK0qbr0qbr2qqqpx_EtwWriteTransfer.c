/*
 * XREFs of McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpKeepAliveTimeout @ 0x1C0009A8C (TcpKeepAliveTimeout.c)
 *     TcpRetransmitTimeout @ 0x1C000E96C (TcpRetransmitTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0042EA0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005128C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00589E0 (TcpApplySynOptionsToTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005B860 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005B9EC (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BC20 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005BF80 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C005D400 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C00684A8 (TcpCreateAndConnectTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C007D574 (TcpDisconnectTcbComplete.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101D94 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C0101FD4 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C0102784 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C01032C4 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C0104A48 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C01051CC (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105918 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C01075C4 (TcpSystemAbortTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF33C (McGenEventWrite_EtwWriteTransfer.c)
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
