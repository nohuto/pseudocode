/*
 * XREFs of UdpStartQoSClientModule @ 0x1C011CBE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C0119514 (McTemplateK0q_EtwWriteTransfer.c)
 *     InetStartQoS @ 0x1C01B95E0 (InetStartQoS.c)
 */

__int64 UdpStartQoSClientModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartQoS(&UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DAA & 2) != 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_QOS_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
  }
  else
  {
    UdpStartedModules |= 0x80uLL;
  }
  return v1;
}
