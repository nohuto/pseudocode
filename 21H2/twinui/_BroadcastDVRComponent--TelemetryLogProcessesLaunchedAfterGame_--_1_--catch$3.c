/*
 * XREFs of _BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame_::_1_::catch$3 @ 0x180182C7C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame_::_1_::catch_3(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::_Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 184),
    (void *)0xA6E,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)0x8007000ELL);
  return &loc_180182C32;
}
