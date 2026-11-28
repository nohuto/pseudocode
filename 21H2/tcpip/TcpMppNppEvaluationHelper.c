/*
 * XREFs of TcpMppNppEvaluationHelper @ 0x1C01133D0
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C005A8B0 (TcpEnqueueTcbSend.c)
 *     TcpSignalExternalPageableEvent @ 0x1C00FFE18 (TcpSignalExternalPageableEvent.c)
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1C0113550 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     TcpMppRecordHighestSample @ 0x1C01135D0 (TcpMppRecordHighestSample.c)
 *     TcpMppRecordLowestSample @ 0x1C01135F4 (TcpMppRecordLowestSample.c)
 */

__int64 TcpMppNppEvaluationHelper()
{
  bool v0; // bl
  NTSTATUS v1; // eax
  char v2; // cl
  unsigned __int64 v3; // rbx
  __int32 v4; // r8d
  __int64 result; // rax
  __int32 SystemInformation[16]; // [rsp+20h] [rbp-1B8h] BYREF
  _DWORD v7[88]; // [rsp+60h] [rbp-178h] BYREF

  memset(v7, 0, 0x158uLL);
  memset(SystemInformation, 0, sizeof(SystemInformation));
  v0 = ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0;
  v1 = ZwQuerySystemInformation(SystemPerformanceInformation, v7, 0x158u, 0LL);
  v2 = v0;
  if ( v1 < 0 )
    v2 = 1;
  if ( v2 )
  {
    LODWORD(v3) = 0xFFFF;
    SystemInformation[3] = 0;
    v7[29] = 0;
  }
  else
  {
    v4 = v7[29];
    v3 = 0xFFFF * (unsigned __int64)v7[29] / (unsigned int)SystemInformation[3];
    if ( SystemInformation[3] )
    {
      _InterlockedExchange(&dword_1C0207008, SystemInformation[3]);
      v4 = v7[29];
    }
    if ( v4 )
      _InterlockedExchange(&dword_1C020700C, v4);
  }
  if ( KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppRecordHighestSample(&dword_1C0206FF4, (unsigned int)v3);
  else
    TcpMppRecordLowestSample(&dword_1C0206FF4, (unsigned int)v3);
  if ( KeReadStateEvent(LowNonPagedPoolEvent) )
    TcpMppRecordLowestSample(&dword_1C0206FF8, (unsigned int)v3);
  else
    TcpMppRecordHighestSample(&dword_1C0206FF8, (unsigned int)v3);
  result = TcpMppRecordHighestSample(&dword_1C0206FFC, (unsigned int)v3);
  _InterlockedExchange(&dword_1C0207004, v3);
  return result;
}
