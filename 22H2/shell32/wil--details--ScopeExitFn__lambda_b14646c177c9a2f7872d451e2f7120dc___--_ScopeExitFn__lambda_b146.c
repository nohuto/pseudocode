/*
 * XREFs of wil::details::ScopeExitFn__lambda_b14646c177c9a2f7872d451e2f7120dc___::_ScopeExitFn__lambda_b14646c177c9a2f7872d451e2f7120dc___ @ 0x180378804
 * Callers:
 *     __lambda_e2ad1d072d410c0689cd0496e8a5a7ae_::operator()_::_1_::dtor$1 @ 0x180161E9E (__lambda_e2ad1d072d410c0689cd0496e8a5a7ae_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b14646c177c9a2f7872d451e2f7120dc___::_ScopeExitFn__lambda_b14646c177c9a2f7872d451e2f7120dc___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 552) = 0;
  }
  return result;
}
