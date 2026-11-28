/*
 * XREFs of EQoSQueryPolicyQuotaHistory @ 0x1C01443C0
 * Callers:
 *     UQoSQueryPolicyQuotaHistory @ 0x1C0147BC0 (UQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C0144ED8 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149AC4 (EQoSDereferenceQoSFlow.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x1C0149BB4 (EQoSQueryQoSFlowQuotaHistory.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014AA58 (EQoSGetQoSProfileFlowHandle.c)
 */

__int64 __fastcall EQoSQueryPolicyQuotaHistory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  PVOID *i; // rsi
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // ebx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0LL;
  NewIrql = 0;
  if ( !a1 )
    return 3221225485LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
  {
    v12 = EQoSpLookupNetPolicyByCookie(i, a2, a1);
    if ( v12 )
    {
      LOBYTE(v14) = 1;
      v5 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(v12 + 136), 0LL, v13, v14);
      break;
    }
  }
  _InterlockedDecrement(&dword_1C0203408);
  v15 = -1073741275;
  if ( i != &EQoSPolicyTableList && v5 )
  {
    if ( v5 == -1 )
    {
      v15 = -1073741267;
    }
    else
    {
      v15 = EQoSQueryQoSFlowQuotaHistory(v5, a3, a4, a5);
      EQoSDereferenceQoSFlow(v5);
    }
  }
  KeLowerIrql(NewIrql);
  return v15;
}
