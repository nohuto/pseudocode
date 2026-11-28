/*
 * XREFs of DPA_GetPtr @ 0x1801D0100
 * Callers:
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1801C677C (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801C81B0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801C9184 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall DPA_GetPtr(HDPA hdpa, INT_PTR i)
{
  if ( hdpa && i >= 0 && i < *(int *)hdpa )
    return *(PVOID *)(*((_QWORD *)hdpa + 1) + 8 * i);
  else
    return 0LL;
}
