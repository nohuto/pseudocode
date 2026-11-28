/*
 * XREFs of wil::details::lambda_call__lambda_ccff45ea68554d2631411a6459cfeb31___::_lambda_call__lambda_ccff45ea68554d2631411a6459cfeb31___ @ 0x1801BFE80
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_1_::dtor$0 @ 0x1802C8C1B (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_ccff45ea68554d2631411a6459cfeb31_::operator() @ 0x1801C1254 (_lambda_ccff45ea68554d2631411a6459cfeb31_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_ccff45ea68554d2631411a6459cfeb31___::_lambda_call__lambda_ccff45ea68554d2631411a6459cfeb31___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_ccff45ea68554d2631411a6459cfeb31_::operator()();
  }
  return result;
}
