/*
 * XREFs of UdpStartInetModule @ 0x1C011B6E0
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4E18 (InetDereferenceTransport.c)
 *     InetInitializeTransport @ 0x1C00F50AC (InetInitializeTransport.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C011AC34 (McTemplateK0q_EtwWriteTransfer.c)
 *     InetCreateCompartmentSet @ 0x1C01BA2EC (InetCreateCompartmentSet.c)
 *     InetWakeCreatePortPool @ 0x1C01BAB68 (InetWakeCreatePortPool.c)
 */

__int64 UdpStartInetModule()
{
  int v0; // eax
  int CompartmentSet; // ebx

  v0 = InetInitializeTransport(
         (KSPIN_LOCK)&NPI_MS_UDP_MODULEID,
         17,
         (KSPIN_LOCK)UdpInitializeAf,
         (KSPIN_LOCK)UdpCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         &UdpInetTransport);
  CompartmentSet = v0;
  if ( v0 >= 0 )
  {
    UdpWakePortPool = (PVOID)InetWakeCreatePortPool(17LL);
    if ( UdpWakePortPool )
    {
      CompartmentSet = InetCreateCompartmentSet(&UdpCompartmentSet, UdpCreateCompartment, UdpDeleteCompartment);
      if ( CompartmentSet >= 0 )
      {
        UdpStartedModules |= 1uLL;
      }
      else
      {
        InetDereferenceTransport((volatile signed __int32 *)&UdpInetTransport);
        ExFreePoolWithTag(UdpWakePortPool, 0);
      }
    }
    else
    {
      CompartmentSet = -1073741801;
      InetDereferenceTransport((volatile signed __int32 *)&UdpInetTransport);
    }
  }
  else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEA & 2) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_START_INET_MODULE_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      v0);
  }
  return (unsigned int)CompartmentSet;
}
