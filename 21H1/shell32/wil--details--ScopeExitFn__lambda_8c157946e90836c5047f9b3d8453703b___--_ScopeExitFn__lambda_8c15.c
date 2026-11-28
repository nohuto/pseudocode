/*
 * XREFs of wil::details::ScopeExitFn__lambda_8c157946e90836c5047f9b3d8453703b___::_ScopeExitFn__lambda_8c157946e90836c5047f9b3d8453703b___ @ 0x69996A04
 * Callers:
 *     _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::operator() @ 0x69996A18 (_lambda_64bbc1ca6f99727ff8cb12e962b4551e_--operator().c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_8c157946e90836c5047f9b3d8453703b___::_ScopeExitFn__lambda_8c157946e90836c5047f9b3d8453703b___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    result = *(_DWORD *)this;
    this[4] = 0;
    *(_BYTE *)(result + 540) = 0;
  }
  return result;
}
