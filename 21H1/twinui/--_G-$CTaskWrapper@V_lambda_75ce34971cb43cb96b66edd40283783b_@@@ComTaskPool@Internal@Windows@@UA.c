/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_75ce34971cb43cb96b66edd40283783b_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x10124AF0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_75ce34971cb43cb96b66edd40283783b_>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
