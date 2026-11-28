/*
 * XREFs of unknown_libname_668 @ 0x180120480
 * Callers:
 *     sub_1801203AC @ 0x1801203AC (sub_1801203AC.c)
 *     sub_18013D489 @ 0x18013D489 (sub_18013D489.c)
 *     ?dtor$2@?0???R_lambda_8b695f9820225e821433c25f6ed27cb8_@@QEBA?AV?$task@_N@Concurrency@@_N@Z@4HA @ 0x180143102 (-dtor$2@-0---R_lambda_8b695f9820225e821433c25f6ed27cb8_@@QEBA-AV-$task@_N@Concurrency@@_N@Z@4HA.c)
 *     sub_18014339C @ 0x18014339C (sub_18014339C.c)
 *     sub_180143790 @ 0x180143790 (sub_180143790.c)
 *     sub_180143FC0 @ 0x180143FC0 (sub_180143FC0.c)
 *     unknown_libname_58 @ 0x1801440AA (unknown_libname_58.c)
 *     sub_1801440B6 @ 0x1801440B6 (sub_1801440B6.c)
 *     sub_1801440C2 @ 0x1801440C2 (sub_1801440C2.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_22 @ 0x180144DCB (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180144DCB.c)
 *     DllGetActivationFactory @ 0x1801E0B00 (DllGetActivationFactory.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Microsoft VisualC v14 64bit runtime
void __fastcall unknown_libname_668(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)a1[7];
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 32LL))(v3, a2);
    a1[7] = 0LL;
  }
}
