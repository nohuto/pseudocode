/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x1C001FBC0 (UdpSendMessagesDatagramsComplete.c)
 *     UdpSendMessagesOnPath @ 0x1C00220A0 (UdpSendMessagesOnPath.c)
 *     UdpReceiveDatagrams @ 0x1C004BDF0 (UdpReceiveDatagrams.c)
 *     UdpSetSockOptEndpoint @ 0x1C0063914 (UdpSetSockOptEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C007C3C0 (UdpBindEndpointInspectComplete.c)
 *     UdpTlProviderMessage @ 0x1C0080750 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0080CA0 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C008A1D0 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpConnectRedirect @ 0x1C008F7FC (UdpConnectRedirect.c)
 *     UdpReceiveControlMessages @ 0x1C0095448 (UdpReceiveControlMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F0A30 (InetInspectDereferenceEndpoint.c)
 *     UdpEnumerateEndpoints @ 0x1C011B188 (UdpEnumerateEndpoints.c)
 *     UDPConnectRedirectCallback @ 0x1C011BF10 (UDPConnectRedirectCallback.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011C110 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C011CAF0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011CB70 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C011CE50 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C011CF70 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C011D3A0 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C011D9F0 (UdpUnlinkNcmContext.c)
 * Callees:
 *     InetInspectCleanupEndpoint @ 0x1C001FE70 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C0020468 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C00204A4 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C00204D8 (InetCleanupSs.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     UdpUninitTimestampQueue @ 0x1C011D98C (UdpUninitTimestampQueue.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B3630 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void (__fastcall *v3)(_QWORD, _QWORD); // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  _QWORD v10[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-48h] BYREF

  do
  {
    v2 = a1 - 25;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 + 5) & 0x100000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
    v3 = (void (__fastcall *)(_QWORD, _QWORD))v2[26];
    if ( v3 )
      v3(v2[27], 0LL);
    v4 = v2[8];
    if ( v4 )
      InetInspectCleanupEndpoint(v4);
    InetCleanupSs(v2 + 28, v2[4]);
    v5 = v2[7];
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL);
    v6 = (void *)v2[6];
    if ( v6 )
      ObfDereferenceObject(v6);
    ObfDereferenceObject((PVOID)v2[5]);
    v7 = v2[9];
    if ( v7 )
    {
      v8 = v2[4];
      v10[2] = 0LL;
      v10[1] = v7;
      v10[0] = *(_QWORD *)(v8 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 224LL))(v10);
    }
    InetDereferenceAf(v2[4]);
    InetDereferenceClient(v2[3]);
    v9 = v2[22];
    if ( v9 )
    {
      memset(v11, 0, sizeof(v11));
      v11[0] = v9;
      NetioNcmTlObjectRequest(v11, 2LL);
      if ( v11[6] )
        FsbFree(v11[6]);
      NetioNcmTlObjectRequest(v11, 4LL);
    }
    if ( v2[44] )
      UdpUninitTimestampQueue();
    TcpipTraceActivityIDStop(v2, 2LL);
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
