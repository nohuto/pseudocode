/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QAE@XZ @ 0x10267434
 * Callers:
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessedEventHandler@@@Z @ 0x10267540 (-AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessedEventHand.c)
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessingEventHandler@@@Z @ 0x10267660 (-AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessingEventHa.c)
 *     ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEXK@Z @ 0x10267810 (-RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEXK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(int this)
{
  if ( *(_BYTE *)(this + 4) )
    LeaveCriticalSection(**(LPCRITICAL_SECTION **)this);
}
