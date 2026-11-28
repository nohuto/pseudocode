/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_369bc89fffb6bf533685b16fb3b13508___::_scalar_deleting_destructor_ @ 0x180080910
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800C1AD4 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_369bc89fffb6bf533685b16fb3b13508___::_scalar_deleting_destructor_(
        __int64 a1,
        volatile int *a2)
{
  char v2; // di
  __int64 v4; // r10
  __int64 v5; // r10

  v2 = (char)a2;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v4 + 44), a2) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
