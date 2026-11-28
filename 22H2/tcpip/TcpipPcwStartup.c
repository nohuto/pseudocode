/*
 * XREFs of TcpipPcwStartup @ 0x1C025C598
 * Callers:
 *     DriverEntry @ 0x1C025C1F0 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     TcpipPcwCleanup @ 0x1C022A458 (TcpipPcwCleanup.c)
 */

__int64 TcpipPcwStartup()
{
  ULONG MaximumProcessorCount; // eax
  NTSTATUS v1; // ebx
  ULONG v3; // eax
  PVOID PoolWithTag; // rax
  NTSTATUS v5; // eax
  char v6; // cl
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  const wchar_t *v8; // [rsp+28h] [rbp-40h]
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+30h] [rbp-38h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalCounters = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int64)MaximumProcessorCount << 8, 0x77637054u);
  if ( TcpipGlobalCounters
    && (v3 = KeQueryMaximumProcessorCountEx(0xFFFFu),
        memset(TcpipGlobalCounters, 0, (unsigned __int64)v3 << 8),
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x77637054u),
        (TcpipGlobalInterlockedCounters = PoolWithTag) != 0LL) )
  {
    memset(PoolWithTag, 0, 0x100uLL);
    *(&Info.Version + 1) = 0;
    *(&Info.CounterCount + 1) = 0;
    Info.CallbackContext = 0LL;
    v8 = L"TCPIP Performance Diagnostics";
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwRegisterGlobal'::`2'::Descriptors;
    Info.Callback = (PPCW_CALLBACK)TcpipPcwGlobalCallback;
    Info.Name = (PCUNICODE_STRING)&v7;
    v7 = 3932218LL;
    Info.Version = 256;
    Info.CounterCount = 35;
    v5 = PcwRegister(&TcpipPcwGlobal, &Info);
    v6 = byte_1C020A701;
    v7 = 5242958LL;
    Info.Version = 256;
    v8 = L"TCPIP Performance Diagnostics (Per-CPU)";
    if ( v5 >= 0 )
      v6 = 1;
    Info.CounterCount = 1;
    *(&Info.Version + 1) = 0;
    *(&Info.CounterCount + 1) = 0;
    Info.CallbackContext = 0LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwRegisterPerCpu'::`2'::Descriptors;
    Info.Callback = (PPCW_CALLBACK)TcpipPcwPerCpuCallback;
    byte_1C020A701 = v6;
    Info.Name = (PCUNICODE_STRING)&v7;
    v1 = PcwRegister(&TcpipPcwPerCpu, &Info);
    if ( v1 >= 0 )
    {
      byte_1C020A700 = 1;
      return (unsigned int)v1;
    }
  }
  else
  {
    v1 = -1073741670;
  }
  TcpipPcwCleanup();
  return (unsigned int)v1;
}
