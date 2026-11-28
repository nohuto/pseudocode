/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a721ed20fd8f5dce41358d704f1a3b0d___::_scalar_deleting_destructor_ @ 0x103A66D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a721ed20fd8f5dce41358d704f1a3b0d___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  CAgileObjectContainer *v3; // ecx
  std::_Ref_count_base *v4; // ecx

  v3 = (CAgileObjectContainer *)this[6];
  if ( v3 )
  {
    this[6] = 0;
    CAgileObjectContainer::Release(v3);
  }
  v4 = (std::_Ref_count_base *)this[4];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
