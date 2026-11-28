/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C0077A10
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0028284 (UdpSetSockOptEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1C0073D10 (UdpReceiveDatagrams.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C0077760 (UdpSendMessagesDatagramsComplete.c)
 *     UdpSendMessagesOnPath @ 0x1C0079F20 (UdpSendMessagesOnPath.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0085D70 (UdpBindEndpointInspectComplete.c)
 *     UdpTlProviderMessage @ 0x1C008AFC0 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C008BED0 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0095700 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpConnectRedirect @ 0x1C009AF1C (UdpConnectRedirect.c)
 *     UdpReceiveControlMessages @ 0x1C00A17B8 (UdpReceiveControlMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F09B0 (InetInspectDereferenceEndpoint.c)
 *     UdpEnumerateEndpoints @ 0x1C011ADF8 (UdpEnumerateEndpoints.c)
 *     UDPConnectRedirectCallback @ 0x1C011BB80 (UDPConnectRedirectCallback.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011BD80 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C011C780 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011C800 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C011CAE0 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C011CC00 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C011D060 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C011D6B0 (UdpUnlinkNcmContext.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     TcpipTraceActivityIDStop @ 0x1C0077BC8 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C0077C04 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C0077C38 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C0078010 (InetInspectCleanupEndpoint.c)
 *     Feature_822760760__private_IsEnabledDeviceUsage @ 0x1C00A808C (Feature_822760760__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     UdpUninitTimestampQueue @ 0x1C011D64C (UdpUninitTimestampQueue.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B37A0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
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
  __int64 v10; // rcx
  _QWORD v11[4]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v12[8]; // [rsp+40h] [rbp-48h] BYREF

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
      v11[2] = 0LL;
      v11[1] = v7;
      v11[0] = *(_QWORD *)(v8 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 224LL))(v11);
    }
    InetDereferenceAf(v2[4], v7);
    InetDereferenceClient(v2[3]);
    v9 = v2[22];
    if ( v9 )
    {
      memset(v12, 0, sizeof(v12));
      v12[0] = v9;
      NetioNcmTlObjectRequest(v12, 2LL);
      if ( !(unsigned int)Feature_822760760__private_IsEnabledDeviceUsage(v10) && v12[6] )
        FsbFree(v12[6]);
      NetioNcmTlObjectRequest(v12, 4LL);
    }
    if ( v2[44] )
      UdpUninitTimestampQueue(v2 + 44);
    TcpipTraceActivityIDStop(v2, 2LL);
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
