/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___::_scalar_deleting_destructor_ @ 0x10145060
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___::_CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___ @ 0x10144938 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___--_CTask.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___::_CTaskWrapper__lambda_b204fc5d6a0ce408215d44cbfffe1aac___(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
