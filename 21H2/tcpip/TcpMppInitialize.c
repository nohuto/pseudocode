/*
 * XREFs of TcpMppInitialize @ 0x1C01131C0
 * Callers:
 *     TcpStartSecurityModule @ 0x1C0113FE0 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x1C0113F44 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_1C0206FB8, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 >= 0 )
  {
    dword_1C0207018 |= 1u;
    _InterlockedExchange(&dword_1C0206FF4, -1);
    _InterlockedExchange(&dword_1C0206FF8, -1);
    dword_1C0206F74 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C0206F78 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C0206F60) = 0;
    dword_1C0206F48 = 0;
    dword_1C0206F4C = 0;
    qword_1C0206F90 = MEMORY[0xFFFFF78000000014];
    qword_1C0206F98 = MEMORY[0xFFFFF78000000014];
    qword_1C0206FA0 = MEMORY[0xFFFFF78000000014];
    dword_1C0206FA8 = 1;
    dword_1C0206F68 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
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
