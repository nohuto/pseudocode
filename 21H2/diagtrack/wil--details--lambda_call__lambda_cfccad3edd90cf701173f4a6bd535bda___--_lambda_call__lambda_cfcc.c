/*
 * XREFs of wil::details::lambda_call__lambda_cfccad3edd90cf701173f4a6bd535bda___::_lambda_call__lambda_cfccad3edd90cf701173f4a6bd535bda___ @ 0x1801ACEC8
 * Callers:
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_1_::dtor$0 @ 0x1802C8F82 (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_cfccad3edd90cf701173f4a6bd535bda_::operator() @ 0x1801AD570 (_lambda_cfccad3edd90cf701173f4a6bd535bda_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_cfccad3edd90cf701173f4a6bd535bda___::_lambda_call__lambda_cfccad3edd90cf701173f4a6bd535bda___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_cfccad3edd90cf701173f4a6bd535bda_::operator()();
  }
  return result;
}
