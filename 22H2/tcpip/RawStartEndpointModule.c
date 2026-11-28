/*
 * XREFs of RawStartEndpointModule @ 0x1C011D940
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EFF70 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EFFC8 (InetReleaseFsbPool.c)
 *     RawCreateSocketSecurityDescriptor @ 0x1C011D260 (RawCreateSocketSecurityDescriptor.c)
 */

__int64 RawStartEndpointModule()
{
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx

  qword_1C0209D20 = InetAcquireFsbPool(88LL, 0x57456152u);
  if ( !qword_1C0209D20 )
    return 3221225495LL;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &unk_1C0207A80,
                               RawCreateEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor < 0 )
    goto LABEL_4;
  SocketSecurityDescriptor = NetioInitializeWorkQueue(
                               &unk_1C020A718,
                               RawBindEndpointWorkQueueRoutine,
                               TcpipDriverObject,
                               0LL);
  if ( SocketSecurityDescriptor < 0 )
  {
    v2 = &unk_1C0207A80;
LABEL_7:
    NetioShutdownWorkQueue(v2);
LABEL_4:
    InetReleaseFsbPool(qword_1C0209D20);
    return (unsigned int)SocketSecurityDescriptor;
  }
  SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
  if ( SocketSecurityDescriptor < 0 )
  {
    NetioShutdownWorkQueue(&unk_1C0207A80);
    v2 = &unk_1C020A718;
    goto LABEL_7;
  }
  RawStartedModules |= 0x40uLL;
  return 0LL;
}
