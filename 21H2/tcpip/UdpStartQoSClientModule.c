/*
 * XREFs of UdpStartQoSClientModule @ 0x1C011E350
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C011AC34 (McTemplateK0q_EtwWriteTransfer.c)
 *     InetStartQoS @ 0x1C01BB310 (InetStartQoS.c)
 */

__int64 UdpStartQoSClientModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartQoS(&UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEA & 2) != 0 )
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
