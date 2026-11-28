/*
 * XREFs of EdpAuditLogApplicationLearningNetwork @ 0x1C01AF90C
 * Callers:
 *     IndicateAnalysisDropAudit @ 0x1C0129CA8 (IndicateAnalysisDropAudit.c)
 * Callees:
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     EdpScheduleAppWork @ 0x1C01AFF70 (EdpScheduleAppWork.c)
 *     EdpGetInfoSize @ 0x1C01B025C (EdpGetInfoSize.c)
 */

__int64 EdpAuditLogApplicationLearningNetwork(__int64 a1, const void *a2, __int64 a3, ...)
{
  unsigned int v3; // edi
  int v6; // ebx
  KIRQL v7; // al
  size_t v8; // r14
  _LIST_ENTRY *PoolWithTag; // rax
  _LIST_ENTRY *v10; // rbx
  KIRQL v11; // al
  _LIST_ENTRY *Flink; // rbp
  _LIST_ENTRY *v13; // rax
  size_t Size; // [rsp+58h] [rbp+20h] BYREF
  va_list Sizea; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Sizea, a3);
  Size = va_arg(va1, _QWORD);
  v3 = 0;
  if ( !a2 || !a1 )
    return (unsigned int)-1073741811;
  if ( !a3 )
  {
    Size = 0LL;
    if ( !g_WorkQueueInitialized )
    {
      LOWORD(v6) = 50;
      return (unsigned __int16)v6 | 0xC0070000;
    }
    v7 = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
    OldIrql = v7;
    if ( g_AuditAppWorkItem < 0x14 )
    {
      ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, v7);
      if ( (int)EdpGetInfoSize(a2, (size_t *)Sizea) < 0 || (v8 = Size, Size >= 0xFFFFFFFFFFFFFFE0uLL) )
      {
        LOWORD(v6) = 87;
        return (unsigned __int16)v6 | 0xC0070000;
      }
      PoolWithTag = (_LIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)512, Size + 32, 0x41706445u);
      v10 = PoolWithTag;
      if ( !PoolWithTag )
      {
        LOWORD(v6) = 8;
        return (unsigned __int16)v6 | 0xC0070000;
      }
      PoolWithTag->Blink = (_LIST_ENTRY *)6;
      PoolWithTag->Flink = PoolWithTag + 2;
      memmove(&PoolWithTag[2], a2, v8);
      v11 = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
      Flink = g_AuditAppWork.Flink;
      OldIrql = v11;
      v13 = v10 + 1;
      if ( g_AuditAppWork.Flink->Blink != &g_AuditAppWork )
        __fastfail(3u);
      ++g_AuditAppWorkItem;
      v13->Flink = g_AuditAppWork.Flink;
      v10[1].Blink = &g_AuditAppWork;
      Flink->Blink = v13;
      g_AuditAppWork.Flink = v10 + 1;
      ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
      if ( Flink != &g_AuditAppWork )
      {
        LOWORD(v6) = 1223;
        return (unsigned __int16)v6 | 0xC0070000;
      }
      v6 = EdpScheduleAppWork(a1);
    }
    else
    {
      v6 = 1223;
      ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, v7);
    }
    if ( v6 )
    {
      if ( v6 > 0 )
        return (unsigned __int16)v6 | 0xC0070000;
      return (unsigned int)v6;
    }
  }
  return v3;
}
