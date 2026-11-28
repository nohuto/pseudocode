/*
 * XREFs of wil::details::lambda_call__lambda_efcc09ee128a4aa853c1f233e7fae6e6___::_lambda_call__lambda_efcc09ee128a4aa853c1f233e7fae6e6___ @ 0x180145FCC
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x1802C1FA8 (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_efcc09ee128a4aa853c1f233e7fae6e6_::operator() @ 0x18012E5FC (_lambda_efcc09ee128a4aa853c1f233e7fae6e6_--operator().c)
 */

void __fastcall wil::details::lambda_call__lambda_efcc09ee128a4aa853c1f233e7fae6e6___::_lambda_call__lambda_efcc09ee128a4aa853c1f233e7fae6e6___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    lambda_efcc09ee128a4aa853c1f233e7fae6e6_::operator()((__int64 **)a1);
  }
}
