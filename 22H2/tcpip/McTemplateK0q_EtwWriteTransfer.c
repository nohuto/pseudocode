/*
 * XREFs of McTemplateK0q_EtwWriteTransfer @ 0x1C0119514
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0044358 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00943C0 (IppValidateSettingsOnReconnectWorker.c)
 *     UdpStartConfigModule @ 0x1C0119C30 (UdpStartConfigModule.c)
 *     UdpStartInetModule @ 0x1C0119FC0 (UdpStartInetModule.c)
 *     UdpStartProviderModule @ 0x1C011C010 (UdpStartProviderModule.c)
 *     UdpStartQoSClientModule @ 0x1C011CBE0 (UdpStartQoSClientModule.c)
 *     UdpStartNetworkModule @ 0x1C011CD90 (UdpStartNetworkModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C014402C (EQoSpProcessPolicyChange.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0168690 (IpNlpFeatureFallbackCheck.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C01909D0 (Ipv4pValidateRoutingHeaderForSend.c)
 *     Ipv6pValidateRoutingHeaderForSend @ 0x1C0199B00 (Ipv6pValidateRoutingHeaderForSend.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C022CDEC (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C022CE4C (EQoSpLogAutoTuningSettingAndStatus.c)
 *     RssFindOrCreateAdapter @ 0x1C0233EF0 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0234D90 (RssQueryPortRssInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EDBCC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0q_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
