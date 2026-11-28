/*
 * XREFs of TcpipEvaluateNlFilter @ 0x1C00EDF10
 * Callers:
 *     IppCreateInterface @ 0x1C014F714 (IppCreateInterface.c)
 *     IppInterfaceRundown @ 0x1C01515A8 (IppInterfaceRundown.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     TraceFilterEngineEvaluateFilterExpression @ 0x1C01B0C44 (TraceFilterEngineEvaluateFilterExpression.c)
 */

char __fastcall TcpipEvaluateNlFilter(int a1)
{
  int v1; // r8d
  int v2; // r9d
  int v3; // eax
  char v4; // cl
  _OWORD v6[2]; // [rsp+30h] [rbp-20h] BYREF
  int v7; // [rsp+60h] [rbp+10h] BYREF
  char v8; // [rsp+68h] [rbp+18h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+20h] BYREF

  v7 = a1;
  NewIrql = 0;
  v8 = 1;
  memset(v6, 0, sizeof(v6));
  RtlAcquireReadLock((volatile signed __int32 *)&FilterLock, &NewIrql);
  if ( StoredRules )
  {
    LOBYTE(v6[0]) = 24;
    *((_QWORD *)&v6[0] + 1) = &v7;
    DWORD1(v6[0]) = 4;
    v3 = TraceFilterEngineEvaluateFilterExpression((unsigned int)v6, 1, v1, v2, (__int64)&v8);
    v4 = v8;
    if ( v3 < 0 )
      v4 = 1;
    v8 = v4;
  }
  _InterlockedDecrement(&dword_1C0206D18);
  KeLowerIrql(NewIrql);
  return v8;
}
