/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb___::_scalar_deleting_destructor_ @ 0x100C49E0
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  int v3; // ebx
  Microsoft::WRL::Details *v5; // [esp+0h] [ebp-1Ch]
  volatile int *v6; // [esp+4h] [ebp-18h]

  v3 = this[5];
  if ( v3 )
  {
    this[5] = 0;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v5, v6) )
    {
      (*(void (__thiscall **)(int, int))(*(_DWORD *)v3 + 12))(v3, 1);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
          *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
          Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
