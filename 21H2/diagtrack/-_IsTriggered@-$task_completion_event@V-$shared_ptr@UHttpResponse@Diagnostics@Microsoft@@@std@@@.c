/*
 * XREFs of ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x18010E664
 * Callers:
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18010E4E8 (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 *     ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1802537C8 (--$_StoreException@Vexception_ptr@std@@@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diag.c)
 * Callees:
 *     <none>
 */

char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered(
        __int64 a1)
{
  char result; // al

  result = 0;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 136LL) || *(_BYTE *)(*(_QWORD *)a1 + 137LL) )
    return 1;
  return result;
}
