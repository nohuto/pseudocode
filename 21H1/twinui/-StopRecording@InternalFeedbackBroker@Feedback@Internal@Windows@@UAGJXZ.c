/*
 * XREFs of ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x10262CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z @ 0x10262BB8 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z.c)
 */

int __stdcall Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(HANDLE *this)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(this - 2, 1);
}
