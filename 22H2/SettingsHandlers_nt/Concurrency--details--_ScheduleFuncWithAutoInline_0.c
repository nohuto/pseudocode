/*
 * XREFs of Concurrency::details::_ScheduleFuncWithAutoInline_0 @ 0x180194660
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180199A70 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Inpu.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180199D30 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Dat.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_ScheduleFuncWithAutoInline_0(__int64 a1)
{
  _QWORD *v2; // rdi
  void **v3; // rcx

  v2 = operator new(0x40uLL);
  v2[7] = 0LL;
  v3 = *(void ***)(a1 + 56);
  if ( v3 )
    v2[7] = (*(__int64 (__fastcall **)(void **, _QWORD *))*v3)(v3, v2);
  Concurrency::details::_TaskCollectionBaseImpl::_RunTask(v3, v2, 16);
}
