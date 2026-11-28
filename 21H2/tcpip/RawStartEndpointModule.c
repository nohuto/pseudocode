/*
 * XREFs of RawStartEndpointModule @ 0x1C011F0B0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F1680 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00F16D8 (InetReleaseFsbPool.c)
 *     RawCreateSocketSecurityDescriptor @ 0x1C011E9D0 (RawCreateSocketSecurityDescriptor.c)
 */

__int64 RawStartEndpointModule()
{
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx

  qword_1C020AF38 = InetAcquireFsbPool(88LL, 0x57456152u);
  if ( !qword_1C020AF38 )
    return 3221225495LL;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &unk_1C0208BC8,
                               RawCreateEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor < 0 )
    goto LABEL_4;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &unk_1C020B940,
                               RawBindEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor < 0 )
  {
    v2 = &unk_1C0208BC8;
LABEL_7:
    NetioShutdownWorkQueue(v2);
LABEL_4:
    InetReleaseFsbPool(qword_1C020AF38);
    return (unsigned int)SocketSecurityDescriptor;
  }
  SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
  if ( SocketSecurityDescriptor < 0 )
  {
    NetioShutdownWorkQueue(&unk_1C0208BC8);
    v2 = &unk_1C020B940;
    goto LABEL_7;
  }
  RawStartedModules |= 0x40uLL;
  return 0LL;
}
