/*
 * XREFs of wil::details::lambda_call__lambda_dff46a4b6351fc1a4de34e2fefc97664___::_lambda_call__lambda_dff46a4b6351fc1a4de34e2fefc97664___ @ 0x18023075C
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x1802CF414 (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_dff46a4b6351fc1a4de34e2fefc97664_::operator() @ 0x180230A90 (_lambda_dff46a4b6351fc1a4de34e2fefc97664_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_dff46a4b6351fc1a4de34e2fefc97664___::_lambda_call__lambda_dff46a4b6351fc1a4de34e2fefc97664___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_dff46a4b6351fc1a4de34e2fefc97664_::operator()();
  }
  return result;
}
