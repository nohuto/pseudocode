/*
 * XREFs of UdpStartNetworkModule @ 0x1C011E500
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00F529C (InetStartNlClientTransport.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C011AC34 (McTemplateK0q_EtwWriteTransfer.c)
 */

__int64 UdpStartNetworkModule()
{
  NTSTATUS started; // eax
  unsigned int v1; // ebx

  started = InetStartNlClientTransport((char *)&UdpInetTransport, 192, (__int64)&UdpNlClientDispatch);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEA & 2) != 0 )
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
