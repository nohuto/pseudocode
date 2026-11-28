/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18023B5E4
 * Callers:
 *     _StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$4 @ 0x18023B997 (_StringFeedbackEngineExternal--AddCaptureProcessedEventHandler_--_1_--dtor$4.c)
 *     _StringFeedbackEngineExternal::AddCaptureProcessingEventHandler_::_1_::dtor$4 @ 0x18023BB17 (_StringFeedbackEngineExternal--AddCaptureProcessingEventHandler_--_1_--dtor$4.c)
 *     _StringFeedbackEngineExternal::RemoveCaptureProcessedEventHandler_::_1_::dtor$0 @ 0x18023BF75 (_StringFeedbackEngineExternal--RemoveCaptureProcessedEventHandler_--_1_--dtor$0.c)
 *     _StringFeedbackEngineExternal::RemoveCaptureProcessingEventHandler_::_1_::dtor$0 @ 0x18023C0C5 (_StringFeedbackEngineExternal--RemoveCaptureProcessingEventHandler_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    LeaveCriticalSection(**(LPCRITICAL_SECTION **)a1);
}
