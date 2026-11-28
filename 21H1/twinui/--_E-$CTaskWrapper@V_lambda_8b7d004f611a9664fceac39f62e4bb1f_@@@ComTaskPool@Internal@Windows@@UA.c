/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x1014B2B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@XZ @ 0x1014B218 (--1_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@XZ.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8b7d004f611a9664fceac39f62e4bb1f_>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  _lambda_8b7d004f611a9664fceac39f62e4bb1f_::~_lambda_8b7d004f611a9664fceac39f62e4bb1f_((_lambda_8b7d004f611a9664fceac39f62e4bb1f_ *)(this + 3));
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
