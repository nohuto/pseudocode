/*
 * XREFs of TcpipEvaluateTlFilter @ 0x1C0063A14
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 *     TcpConnectionRundown @ 0x1C00F68AC (TcpConnectionRundown.c)
 *     TcpCreateSynTcb @ 0x1C010FF94 (TcpCreateSynTcb.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C01B2734 (TraceFilterEngineEvaluateFilterExpression.c)
 */

__int8 __fastcall TcpipEvaluateTlFilter(
        __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PEPROCESS Process)
{
  struct _KPROCESS *v7; // rdi
  int v12; // ecx
  bool v13; // zf
  char v14; // al
  int v15; // ebx
  char v16; // al
  char v17; // al
  unsigned int ProcessId; // eax
  int v19; // r8d
  int v20; // r9d
  int v21; // eax
  __int8 v22; // cl
  __m256i NewIrql; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v24[32]; // [rsp+58h] [rbp-B0h] BYREF
  int v25; // [rsp+190h] [rbp+88h] BYREF

  v25 = a2;
  v7 = Process;
  memset(v24, 0, sizeof(v24));
  memset((char *)NewIrql.m256i_i64 + 4, 0, 28);
  NewIrql.m256i_i8[0] = 1;
  NewIrql.m256i_i8[1] = KfRaiseIrql(2u);
  _InterlockedAdd(&dword_1C0207D58, 1u);
  if ( !KeTestSpinLock(&FilterLock) )
  {
    _InterlockedDecrement(&dword_1C0207D58);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&FilterLock, (PKLOCK_QUEUE_HANDLE)&NewIrql.m256i_u64[1]);
    _InterlockedAdd(&dword_1C0207D58, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&NewIrql.m256i_u64[1]);
  }
  if ( StoredRules )
  {
    _InterlockedDecrement(&dword_1C0207D58);
    KeLowerIrql(NewIrql.m256i_u8[1]);
    LOBYTE(v24[0]) = 24;
    v24[1] = &v25;
    v12 = 4;
    HIDWORD(v24[0]) = 4;
    v24[5] = a3;
    v24[9] = a4;
    v24[13] = a3;
    v24[15] = a4;
    v13 = a1 == 2;
    LOBYTE(v24[16]) = 20;
    HIDWORD(v24[16]) = 2;
    if ( a1 != 2 )
      v12 = 16;
    LOBYTE(v24[20]) = 21;
    v14 = 10;
    HIDWORD(v24[4]) = v12;
    HIDWORD(v24[8]) = v12;
    if ( a1 != 2 )
      v14 = 13;
    HIDWORD(v24[12]) = v12;
    LOBYTE(v24[4]) = v14;
    v15 = 7;
    v16 = 11;
    LODWORD(v24[14]) = v12;
    HIDWORD(v24[20]) = 2;
    LOBYTE(v24[24]) = 22;
    if ( !v13 )
      v16 = 14;
    HIDWORD(v24[24]) = 2;
    LOBYTE(v24[8]) = v16;
    v17 = 12;
    LODWORD(v24[26]) = 2;
    if ( !v13 )
      v17 = 15;
    LOBYTE(v24[12]) = v17;
    v24[21] = a6;
    v24[27] = a6;
    v24[17] = a5;
    v24[25] = a5;
    if ( v7 )
    {
      ProcessId = (unsigned int)PsGetProcessId(v7);
      LOBYTE(v24[28]) = 23;
      v15 = 8;
      NewIrql.m256i_i32[1] = ProcessId;
      v24[29] = (char *)NewIrql.m256i_i64 + 4;
      HIDWORD(v24[28]) = 4;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&FilterLock, &NewIrql.m256i_u8[1]);
    if ( StoredRules )
    {
      v21 = TraceFilterEngineEvaluateFilterExpression((unsigned int)v24, v15, v19, v20, (__int64)&NewIrql);
      v22 = NewIrql.m256i_i8[0];
      if ( v21 )
        v22 = 1;
      NewIrql.m256i_i8[0] = v22;
    }
  }
  _InterlockedDecrement(&dword_1C0207D58);
  KeLowerIrql(NewIrql.m256i_u8[1]);
  return NewIrql.m256i_i8[0];
}
