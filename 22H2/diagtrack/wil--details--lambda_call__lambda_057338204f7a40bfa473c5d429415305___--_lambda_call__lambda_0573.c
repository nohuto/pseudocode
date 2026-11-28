/*
 * XREFs of wil::details::lambda_call__lambda_057338204f7a40bfa473c5d429415305___::_lambda_call__lambda_057338204f7a40bfa473c5d429415305___ @ 0x1800FC304
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor$1 @ 0x1802B3706 (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x1800FC324 (_lambda_057338204f7a40bfa473c5d429415305_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_057338204f7a40bfa473c5d429415305___::_lambda_call__lambda_057338204f7a40bfa473c5d429415305___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_057338204f7a40bfa473c5d429415305_::operator()(a1);
  }
  return result;
}
