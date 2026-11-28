/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2452b79d58310e8868e0a85e10485709___::_scalar_deleting_destructor_ @ 0x10144FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2452b79d58310e8868e0a85e10485709___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  int v3; // ecx

  v3 = this[3];
  if ( v3 )
  {
    this[3] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
