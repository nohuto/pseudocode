/*
 * XREFs of RawStartEndpointModule @ 0x1C011F3F0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F1700 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00F1758 (InetReleaseFsbPool.c)
 *     RawCreateSocketSecurityDescriptor @ 0x1C011ED10 (RawCreateSocketSecurityDescriptor.c)
 */

__int64 RawStartEndpointModule()
{
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx

  qword_1C0209A80 = InetAcquireFsbPool(88LL, 0x57456152u);
  if ( !qword_1C0209A80 )
    return 3221225495LL;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &unk_1C020A508,
                               RawCreateEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor < 0 )
    goto LABEL_4;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &unk_1C020A4D8,
                               RawBindEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor < 0 )
  {
    v2 = &unk_1C020A508;
LABEL_7:
    NetioShutdownWorkQueue(v2);
LABEL_4:
    InetReleaseFsbPool(qword_1C0209A80);
    return (unsigned int)SocketSecurityDescriptor;
  }
  SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
  if ( SocketSecurityDescriptor < 0 )
  {
    NetioShutdownWorkQueue(&unk_1C020A508);
    v2 = &unk_1C020A4D8;
    goto LABEL_7;
  }
  RawStartedModules |= 0x40uLL;
  return 0LL;
}
