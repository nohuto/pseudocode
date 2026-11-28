/*
 * XREFs of ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180061FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180060340 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180061C30 (-AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler(__int64 a1, __m128i *a2)
{
  char IsEtmEnabledInRegistry; // bl
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF

  IsEtmEnabledInRegistry = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DA0 + 1, 0LL, 0LL) )
    IsEtmEnabledInRegistry = Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(*(&xmmword_180392DA0 + 1));
  v5 = *a2;
  Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath(
    (std::_Mutex_base *)&unk_180392C88,
    a1,
    &v5,
    IsEtmEnabledInRegistry);
}
