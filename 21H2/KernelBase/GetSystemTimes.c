/*
 * XREFs of GetSystemTimes @ 0x18006E0C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemTimes(PFILETIME lpIdleTime, PFILETIME lpKernelTime, PFILETIME lpUserTime)
{
  int v6; // ebx
  ULONG v7; // edi
  _QWORD *Heap; // rax
  _QWORD *v9; // rsi
  __int64 v10; // r8
  struct _FILETIME v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  struct _FILETIME v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  struct _FILETIME v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  ULONG ReturnLength[4]; // [rsp+20h] [rbp-88h] BYREF
  char SystemInformation[56]; // [rsp+30h] [rbp-78h] BYREF
  char v23; // [rsp+68h] [rbp-40h]

  v6 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( v6 >= 0 )
  {
    v7 = 48 * v23;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v7);
    v9 = Heap;
    if ( Heap )
    {
      v6 = NtQuerySystemInformation(SystemProcessorPerformanceInformation, Heap, v7, ReturnLength);
      if ( v6 >= 0 )
      {
        if ( ReturnLength[0] == v7 )
        {
          v10 = v23;
          if ( lpIdleTime )
          {
            v11 = 0LL;
            v12 = v23;
            if ( v23 > 0 )
            {
              v13 = v9;
              do
              {
                *(_QWORD *)&v11 += *v13;
                v13 += 6;
                --v12;
              }
              while ( v12 );
            }
            *lpIdleTime = v11;
          }
          if ( lpKernelTime )
          {
            v14 = 0LL;
            v15 = v10;
            if ( (char)v10 > 0 )
            {
              v16 = v9 + 1;
              do
              {
                *(_QWORD *)&v14 += *v16;
                v16 += 6;
                --v15;
              }
              while ( v15 );
            }
            *lpKernelTime = v14;
          }
          if ( lpUserTime )
          {
            v17 = 0LL;
            v18 = v10;
            if ( (char)v10 > 0 )
            {
              v19 = v9 + 2;
              do
              {
                *(_QWORD *)&v17 += *v19;
                v19 += 6;
                --v18;
              }
              while ( v18 );
            }
            *lpUserTime = v17;
          }
          v6 = 0;
        }
        else
        {
          v6 = -1073741595;
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
      if ( v6 >= 0 )
        return 1;
    }
    else
    {
      v6 = -1073741801;
    }
  }
  BaseSetLastNTError(v6);
  return 0;
}
