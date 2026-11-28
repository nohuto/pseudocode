/*
 * XREFs of ?IgnoreCurrentThread@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100CF5FF
 * Callers:
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXUtagRECT@@0000PBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x10141733 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXUtagRECT@@0000PBGW4IHM_DISPLAY_MODE@@_.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 */

void __thiscall wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        _DWORD *this)
{
  if ( this[4] )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
}
