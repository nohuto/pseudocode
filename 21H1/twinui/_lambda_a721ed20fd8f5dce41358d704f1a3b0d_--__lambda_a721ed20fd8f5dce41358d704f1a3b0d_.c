/*
 * XREFs of _lambda_a721ed20fd8f5dce41358d704f1a3b0d_::__lambda_a721ed20fd8f5dce41358d704f1a3b0d_ @ 0x103A62A1
 * Callers:
 *     ?Init@CSplashScreenUIController@@QAEJ_N@Z @ 0x103A69FF (-Init@CSplashScreenUIController@@QAEJ_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall lambda_a721ed20fd8f5dce41358d704f1a3b0d_::__lambda_a721ed20fd8f5dce41358d704f1a3b0d_(_DWORD *this)
{
  CAgileObjectContainer *v2; // ecx
  std::_Ref_count_base *v3; // ecx

  v2 = (CAgileObjectContainer *)this[3];
  if ( v2 )
  {
    this[3] = 0;
    CAgileObjectContainer::Release(v2);
  }
  v3 = (std::_Ref_count_base *)this[1];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
