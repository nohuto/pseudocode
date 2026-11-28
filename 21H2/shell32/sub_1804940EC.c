/*
 * XREFs of sub_1804940EC @ 0x1804940EC
 * Callers:
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 *     sub_1804993E4 @ 0x1804993E4 (sub_1804993E4.c)
 *     ?dtor$0@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_10 @ 0x18049B8E4 (-dtor$0@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_18049B8E4.c)
 * Callees:
 *     sub_1804941F8 @ 0x1804941F8 (sub_1804941F8.c)
 */

void *__fastcall sub_1804940EC(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_1804941F8(result);
  return result;
}
