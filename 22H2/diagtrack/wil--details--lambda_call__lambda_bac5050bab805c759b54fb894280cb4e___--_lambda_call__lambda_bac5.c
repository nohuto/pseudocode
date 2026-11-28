/*
 * XREFs of wil::details::lambda_call__lambda_bac5050bab805c759b54fb894280cb4e___::_lambda_call__lambda_bac5050bab805c759b54fb894280cb4e___ @ 0x180222C60
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_1_::dtor$0 @ 0x1802CE1E2 (_Microsoft--Diagnostics--AotSlot--IsAotPermitted_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_bac5050bab805c759b54fb894280cb4e_::operator() @ 0x180222D40 (_lambda_bac5050bab805c759b54fb894280cb4e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_bac5050bab805c759b54fb894280cb4e___::_lambda_call__lambda_bac5050bab805c759b54fb894280cb4e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_bac5050bab805c759b54fb894280cb4e_::operator()();
  }
  return result;
}
