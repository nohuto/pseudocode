/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f18fb85c9b323f5bf227b19500c57f16___::_scalar_deleting_destructor_ @ 0x101A1640
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IAEKXZ @ 0x101A1CC7 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IAEKXZ.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f18fb85c9b323f5bf227b19500c57f16___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  int v3; // ecx

  v3 = this[4];
  if ( v3 )
  {
    this[4] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
