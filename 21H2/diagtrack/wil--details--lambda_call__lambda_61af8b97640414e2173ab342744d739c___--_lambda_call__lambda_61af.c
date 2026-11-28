/*
 * XREFs of wil::details::lambda_call__lambda_61af8b97640414e2173ab342744d739c___::_lambda_call__lambda_61af8b97640414e2173ab342744d739c___ @ 0x1802647C8
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180266268 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$2 @ 0x1802D4EA4 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_61af8b97640414e2173ab342744d739c_::operator() @ 0x180264DAC (_lambda_61af8b97640414e2173ab342744d739c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_61af8b97640414e2173ab342744d739c___::_lambda_call__lambda_61af8b97640414e2173ab342744d739c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_61af8b97640414e2173ab342744d739c_::operator()();
  }
  return result;
}
