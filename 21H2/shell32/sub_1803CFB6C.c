/*
 * XREFs of sub_1803CFB6C @ 0x1803CFB6C
 * Callers:
 *     sub_180151E24 @ 0x180151E24 (sub_180151E24.c)
 *     sub_180151FDA @ 0x180151FDA (sub_180151FDA.c)
 *     sub_1801633B7 @ 0x1801633B7 (sub_1801633B7.c)
 *     ?dtor$0@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_9 @ 0x180448F64 (-dtor$0@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_180448F64.c)
 *     ?dtor$0@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_14 @ 0x18059D509 (-dtor$0@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_18059D509.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803CFB6C(void **a1)
{
  void *v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseThemeData(v1);
  return result;
}
