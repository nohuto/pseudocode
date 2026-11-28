/*
 * XREFs of TcpMppInitialize @ 0x1C0113550
 * Callers:
 *     TcpStartSecurityModule @ 0x1C0114370 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x1C01142D4 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_1C0205DF8, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 >= 0 )
  {
    dword_1C0205E58 |= 1u;
    _InterlockedExchange(&dword_1C0205E34, -1);
    _InterlockedExchange(&dword_1C0205E38, -1);
    dword_1C0205DB4 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C0205DB8 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C0205DA0) = 0;
    dword_1C0205D88 = 0;
    dword_1C0205D8C = 0;
    qword_1C0205DD0 = MEMORY[0xFFFFF78000000014];
    qword_1C0205DD8 = MEMORY[0xFFFFF78000000014];
    qword_1C0205DE0 = MEMORY[0xFFFFF78000000014];
    dword_1C0205DE8 = 1;
    dword_1C0205DA8 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v1,
      L"NPP tracking work queue (TCP)");
  }
  if ( v0 < 0 )
    TcpMppTerminate();
  return (unsigned int)v0;
}
