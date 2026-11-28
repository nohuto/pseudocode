/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f346a29b7ee028c90c21cff28e1a543___::_scalar_deleting_destructor_ @ 0x103A6650
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f346a29b7ee028c90c21cff28e1a543___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  std::_Ref_count_base *v3; // ecx
  CAgileObjectContainer *v4; // ecx

  v3 = (std::_Ref_count_base *)this[7];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (CAgileObjectContainer *)this[3];
  if ( v4 )
  {
    this[3] = 0;
    CAgileObjectContainer::Release(v4);
  }
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
