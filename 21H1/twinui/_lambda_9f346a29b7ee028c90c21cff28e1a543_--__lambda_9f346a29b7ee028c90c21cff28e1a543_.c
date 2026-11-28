/*
 * XREFs of _lambda_9f346a29b7ee028c90c21cff28e1a543_::__lambda_9f346a29b7ee028c90c21cff28e1a543_ @ 0x103A6252
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AAEJXZ @ 0x103A6DF4 (-_LoadImageAsync@CSplashScreenUIController@@AAEJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall lambda_9f346a29b7ee028c90c21cff28e1a543_::__lambda_9f346a29b7ee028c90c21cff28e1a543_(
        CAgileObjectContainer **this)
{
  std::_Ref_count_base *v2; // ecx
  CAgileObjectContainer *v3; // ecx

  v2 = this[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *this;
  if ( *this )
  {
    *this = 0;
    CAgileObjectContainer::Release(v3);
  }
}
