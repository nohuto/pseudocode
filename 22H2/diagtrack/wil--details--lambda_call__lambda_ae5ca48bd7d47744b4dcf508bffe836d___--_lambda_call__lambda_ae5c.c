/*
 * XREFs of wil::details::lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___::_lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___ @ 0x1801F909C
 * Callers:
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FFC10 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost_::_1_::dtor$1 @ 0x1802CBE3A (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationDataToHost_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_ae5ca48bd7d47744b4dcf508bffe836d_::operator() @ 0x1801F95C4 (_lambda_ae5ca48bd7d47744b4dcf508bffe836d_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___::_lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_ae5ca48bd7d47744b4dcf508bffe836d_::operator()();
  }
  return result;
}
