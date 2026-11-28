/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x1014FAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ffa815bf03d43205f237127b95a51c81_>::`vector deleting destructor'(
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
