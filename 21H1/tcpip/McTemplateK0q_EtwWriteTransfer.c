/*
 * XREFs of McTemplateK0q_EtwWriteTransfer @ 0x1C011AFC4
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0076970 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C008AD40 (IppValidateSettingsOnReconnectWorker.c)
 *     UdpStartConfigModule @ 0x1C011B6E0 (UdpStartConfigModule.c)
 *     UdpStartInetModule @ 0x1C011BA70 (UdpStartInetModule.c)
 *     UdpStartProviderModule @ 0x1C011DAC0 (UdpStartProviderModule.c)
 *     UdpStartQoSClientModule @ 0x1C011E690 (UdpStartQoSClientModule.c)
 *     UdpStartNetworkModule @ 0x1C011E840 (UdpStartNetworkModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C0145AFC (EQoSpProcessPolicyChange.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0169F60 (IpNlpFeatureFallbackCheck.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C0192320 (Ipv4pValidateRoutingHeaderForSend.c)
 *     Ipv6pValidateRoutingHeaderForSend @ 0x1C019B4A0 (Ipv6pValidateRoutingHeaderForSend.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C022CE5C (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C022CEBC (EQoSpLogAutoTuningSettingAndStatus.c)
 *     RssFindOrCreateAdapter @ 0x1C0233F60 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0234E00 (RssQueryPortRssInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF33C (McGenEventWrite_EtwWriteTransfer.c)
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
