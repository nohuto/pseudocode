/*
 * XREFs of wil::details::lambda_call__lambda_bec3c56283a2a8a35eee40622951c42d___::_lambda_call__lambda_bec3c56283a2a8a35eee40622951c42d___ @ 0x1801BFA70
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_1_::dtor$0 @ 0x1802CADFB (_Microsoft--Diagnostics--UtcApiManager--IsEscalationRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_bec3c56283a2a8a35eee40622951c42d_::operator() @ 0x1801C1010 (_lambda_bec3c56283a2a8a35eee40622951c42d_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_bec3c56283a2a8a35eee40622951c42d___::_lambda_call__lambda_bec3c56283a2a8a35eee40622951c42d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_bec3c56283a2a8a35eee40622951c42d_::operator()();
  }
  return result;
}
