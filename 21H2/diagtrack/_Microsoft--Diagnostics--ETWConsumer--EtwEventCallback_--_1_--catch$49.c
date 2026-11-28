/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$49 @ 0x1802B7950
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100A58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x18013E93C (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18015B67C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch_49(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx

  v3 = wil::ResultFromCaughtException(a1);
  Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
    *(_QWORD *)(a2 + 216),
    *(TraceLogging **)(*(_QWORD *)(a2 + 208) + 24LL));
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 1176),
    833LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v3);
  return 0LL;
}
