/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAA@XZ @ 0x180472F7C
 * Callers:
 *     _EdpHelpers::GetAllEnrolledEnterpriseIdentities_::_1_::dtor$0 @ 0x180473A00 (_EdpHelpers--GetAllEnrolledEnterpriseIdentities_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_58453337644463946889d4f567663535_@@QEBAXXZ @ 0x180473154 (--R_lambda_58453337644463946889d4f567663535_@@QEBAXXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_58453337644463946889d4f567663535_>::~ScopeExitFn<_lambda_58453337644463946889d4f567663535_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return _lambda_58453337644463946889d4f567663535_::operator()();
  }
  return result;
}
