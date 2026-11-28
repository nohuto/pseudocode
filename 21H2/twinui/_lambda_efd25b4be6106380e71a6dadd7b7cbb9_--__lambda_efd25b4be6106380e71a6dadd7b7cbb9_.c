/*
 * XREFs of _lambda_efd25b4be6106380e71a6dadd7b7cbb9_::__lambda_efd25b4be6106380e71a6dadd7b7cbb9_ @ 0x1800D1E70
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x1800182E0 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18009BE90 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_efd25b4be6106380e71a6dadd7b7cbb9_::__lambda_efd25b4be6106380e71a6dadd7b7cbb9_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
