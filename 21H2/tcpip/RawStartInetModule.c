/*
 * XREFs of RawStartInetModule @ 0x1C011E5A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     InetInitializeTransport @ 0x1C00F50AC (InetInitializeTransport.c)
 */

__int64 RawStartInetModule()
{
  KSPIN_LOCK *v0; // rax
  int v1; // ebx

  KeInitializeSpinLock(&RawEndpointMrswLock);
  dword_1C0206908 = 0;
  v0 = (KSPIN_LOCK *)&RawEndpointTable;
  do
  {
    v0[1] = (KSPIN_LOCK)v0;
    *v0 = (KSPIN_LOCK)v0;
    v0 += 2;
  }
  while ( (__int64)v0 < (__int64)&RawEndpointMrswLock );
  v1 = InetInitializeTransport(
         (KSPIN_LOCK)&NPI_MS_RAW_MODULEID,
         255,
         (KSPIN_LOCK)RawInitializeAf,
         (KSPIN_LOCK)RawCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         RawInetTransport);
  if ( v1 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_6ba446e91cf934fe5db1bcd188d7fa39_Traceguids, v1);
    }
  }
  else
  {
    RawStartedModules |= 1uLL;
  }
  return (unsigned int)v1;
}
