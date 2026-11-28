/*
 * XREFs of ??$assign@PEAPEAXX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAXPEAPEAX0@Z @ 0x18010C670
 * Callers:
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x18010C55C (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x18010C6E4 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1802557DC (-_Clear_and_reserve_geometric@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

char *__fastcall std::vector<void *>::assign<void * *,void>(char **a1, const void *a2, __int64 a3)
{
  char *v3; // rdi
  size_t v5; // rsi
  char *result; // rax

  v3 = *a1;
  v5 = a3 - (_QWORD)a2;
  if ( (a3 - (__int64)a2) >> 3 > (unsigned __int64)((a1[2] - *a1) >> 3) )
  {
    std::vector<void *>::_Clear_and_reserve_geometric();
    v3 = *a1;
  }
  memmove_0(v3, a2, v5);
  result = &v3[v5];
  a1[1] = &v3[v5];
  return result;
}
