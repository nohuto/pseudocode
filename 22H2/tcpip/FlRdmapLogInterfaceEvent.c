/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C01A8A48
 * Callers:
 *     FlRdmaBindAdapter @ 0x1C01A77E0 (FlRdmaBindAdapter.c)
 *     FlRdmaPnpEvent @ 0x1C01A84B0 (FlRdmaPnpEvent.c)
 *     FlRdmaUnbindAdapter @ 0x1C01A87B0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01A8AB0 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

char __fastcall FlRdmapLogInterfaceEvent(__int64 a1, char a2, char a3)
{
  char result; // al

  if ( dword_1C01FED64 == 1 )
  {
    result = byte_1C0206DA6;
    if ( byte_1C0206DA6 < 0 )
      return McTemplateK0qqqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &NDKPI_INTERFACE_EVENT,
               &MICROSOFT_TCPIP_PROVIDER,
               *(_DWORD *)(a1 + 936),
               a2,
               (*(_DWORD *)(a1 + 148) & 0x86) == 0x80,
               a3);
  }
  return result;
}
