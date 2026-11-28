/*
 * XREFs of _lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_ @ 0x1800D042C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___::_scalar_deleting_destructor_ @ 0x1800D0820 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b1dc2ac852c2ac3d91b25142cf6b774e___--_scala.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D7C40 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::__lambda_b1dc2ac852c2ac3d91b25142cf6b774e_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)(a1 + 8));
}
