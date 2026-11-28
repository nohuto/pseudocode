/*
 * XREFs of sub_180529540 @ 0x180529540
 * Callers:
 *     sub_180529C78 @ 0x180529C78 (sub_180529C78.c)
 *     ?dtor$0@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_13 @ 0x180529EE1 (-dtor$0@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_180529EE1.c)
 *     sub_18052A3B0 @ 0x18052A3B0 (sub_18052A3B0.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_203 @ 0x18052A50D (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_203.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180529540(LPVOID *a1)
{
  void *v2; // rcx

  v2 = a1[1];
  a1[1] = 0LL;
  CoTaskMemFree(v2);
  CoTaskMemFree(*a1);
}
