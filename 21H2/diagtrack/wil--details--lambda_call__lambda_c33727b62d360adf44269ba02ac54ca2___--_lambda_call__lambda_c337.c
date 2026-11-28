/*
 * XREFs of wil::details::lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___::_lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___ @ 0x180143560
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142DC4 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_1_::dtor$0 @ 0x1802C2B00 (_Microsoft--Diagnostics--EventTranscriptManager--EnableEventTranscript_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011CB34 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180271494 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___::_lambda_call__lambda_c33727b62d360adf44269ba02ac54ca2___(
        __int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::EventTranscriptManager::Cleanup(*(Microsoft::Diagnostics::EventTranscriptManager **)a1);
    v2 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(*(Microsoft::Diagnostics::EventTranscriptManager **)a1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2242LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v2);
  }
}
