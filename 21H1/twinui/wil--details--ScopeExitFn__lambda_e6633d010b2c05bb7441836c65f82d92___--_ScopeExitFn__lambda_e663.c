/*
 * XREFs of wil::details::ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___::_ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___ @ 0x103A3CBE
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UAGJPAUIStream@@PAUIObjectCollection@@@Z @ 0x103A3DB0 (-BuildQueryList@CSoftLandingXmlParser@@UAGJPAUIStream@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     _lambda_e6633d010b2c05bb7441836c65f82d92_::operator() @ 0x103A3D49 (_lambda_e6633d010b2c05bb7441836c65f82d92_--operator().c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___::_ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___(
        _BYTE *this)
{
  int result; // eax

  if ( this[12] )
  {
    this[12] = 0;
    return lambda_e6633d010b2c05bb7441836c65f82d92_::operator()(this);
  }
  return result;
}
