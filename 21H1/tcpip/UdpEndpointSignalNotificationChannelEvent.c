/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent @ 0x1C011C870
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C004D130 (UdpDeliverDatagrams.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall UdpEndpointSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2)
{
  __int64 *v2; // rdi
  int v3; // esi
  NTSTATUS result; // eax
  char ProcessId; // al
  __int64 v7; // [rsp+20h] [rbp-48h]
  GUID v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 176);
  v3 = a2;
  result = NetioNcmTlObjectRequest(a1 + 176, 3LL);
  if ( dword_1C01FECA4 == 1 )
  {
    *(_QWORD *)v8.Data4 = 0LL;
    if ( (byte_1C0206C46 & 8) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
      *(_QWORD *)v8.Data4 = 0LL;
      v7 = *v2;
      *(_QWORD *)&v8.Data1 = a1;
      return McTemplateK0ppqqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &UDP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
               &v8,
               a1,
               v7,
               ProcessId,
               1,
               v3);
    }
  }
  return result;
}
