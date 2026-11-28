/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___::_CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___ @ 0x10144938
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___::_scalar_deleting_destructor_ @ 0x10145060 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___--_scala.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___::_CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___(
        _DWORD *this)
{
  int v2; // ecx
  int result; // eax

  v2 = this[3];
  if ( v2 )
  {
    this[3] = 0;
    result = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  this[2] = -1073741823;
  return result;
}
