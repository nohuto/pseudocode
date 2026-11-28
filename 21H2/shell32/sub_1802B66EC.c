/*
 * XREFs of sub_1802B66EC @ 0x1802B66EC
 * Callers:
 *     sub_1802B6900 @ 0x1802B6900 (sub_1802B6900.c)
 *     sub_1802B6A0A @ 0x1802B6A0A (sub_1802B6A0A.c)
 *     sub_1802B6AF0 @ 0x1802B6AF0 (sub_1802B6AF0.c)
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_8 @ 0x1802B6C20 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_8.c)
 *     sub_1802B6D20 @ 0x1802B6D20 (sub_1802B6D20.c)
 *     sub_1802B6E0A @ 0x1802B6E0A (sub_1802B6E0A.c)
 *     sub_1802B7130 @ 0x1802B7130 (sub_1802B7130.c)
 *     sub_1802B721D @ 0x1802B721D (sub_1802B721D.c)
 *     sub_1802B72A0 @ 0x1802B72A0 (sub_1802B72A0.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_76 @ 0x1802B7398 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_76.c)
 *     sub_1802B7400 @ 0x1802B7400 (sub_1802B7400.c)
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_9 @ 0x1802B7527 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_9.c)
 *     sub_1802B7590 @ 0x1802B7590 (sub_1802B7590.c)
 *     sub_1802B767D @ 0x1802B767D (sub_1802B767D.c)
 *     sub_1802B7770 @ 0x1802B7770 (sub_1802B7770.c)
 *     sub_1802B785D @ 0x1802B785D (sub_1802B785D.c)
 *     sub_1802B79A0 @ 0x1802B79A0 (sub_1802B79A0.c)
 *     sub_1802B7A78 @ 0x1802B7A78 (sub_1802B7A78.c)
 *     sub_1802B7AA0 @ 0x1802B7AA0 (sub_1802B7AA0.c)
 *     unknown_libname_287 @ 0x1802B7BC0 (unknown_libname_287.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B66EC(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)a1;
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, *(unsigned int *)(a1 + 8));
  return sub_18001757C((__int64 *)a1);
}
