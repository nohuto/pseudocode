/*
 * XREFs of McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146830
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0038290 (IpNlpSetSessionInfo.c)
 *     IppProcessAncillaryData @ 0x1C00459E4 (IppProcessAncillaryData.c)
 *     FlStatus @ 0x1C0091110 (FlStatus.c)
 *     IppUpdateFlAddressList @ 0x1C009229C (IppUpdateFlAddressList.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C0145AEC (EQoSpReportUrlApplicationCollision.c)
 *     IppTraceReassemblyDrop @ 0x1C0179000 (IppTraceReassemblyDrop.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190EF8 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C0191638 (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C0199FFC (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C019A778 (Ipv6pReceiveFragment.c)
 *     RssControlAddInterface @ 0x1C0234390 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0234DD0 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C0235080 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C0235AB8 (RssQueryInterfacePortInformation.c)
 *     RssQueryPortRssInfo @ 0x1C0235F20 (RssQueryPortRssInfo.c)
 *     RssRefreshPortPresence @ 0x1C023619C (RssRefreshPortPresence.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C023678C (RssUpdateAdapterProcessorInfo.c)
 *     RssUpdateAdapter @ 0x1C0257A1C (RssUpdateAdapter.c)
 *     RssRundown @ 0x1C0259F1C (RssRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF2DC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v8 = &v14;
  v10 = &a5;
  v12 = &a6;
  v9 = 4LL;
  v11 = 4LL;
  v13 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
