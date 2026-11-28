/*
 * XREFs of TcpMppInitialize @ 0x1C0111AA0
 * Callers:
 *     TcpStartSecurityModule @ 0x1C01128C0 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x1C0112824 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_1C0205F78, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 >= 0 )
  {
    dword_1C0205FD8 |= 1u;
    _InterlockedExchange(&dword_1C0205FB4, -1);
    _InterlockedExchange(&dword_1C0205FB8, -1);
    dword_1C0205F34 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C0205F38 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C0205F20) = 0;
    dword_1C0205F08 = 0;
    dword_1C0205F0C = 0;
    qword_1C0205F50 = MEMORY[0xFFFFF78000000014];
    qword_1C0205F58 = MEMORY[0xFFFFF78000000014];
    qword_1C0205F60 = MEMORY[0xFFFFF78000000014];
    dword_1C0205F68 = 1;
    dword_1C0205F28 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  else if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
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
