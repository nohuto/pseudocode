/*
 * XREFs of UdpStartNetworkModule @ 0x1C011CD90
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00F3B7C (InetStartNlClientTransport.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C0119514 (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 UdpStartNetworkModule()
{
  NTSTATUS started; // eax
  unsigned int v1; // ebx

  started = InetStartNlClientTransport((char *)&UdpInetTransport, 192, (__int64)&UdpNlClientDispatch);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DAA & 2) != 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NLNPI_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
  }
  else
  {
    UdpStartedModules |= 8uLL;
  }
  return v1;
}
