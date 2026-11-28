/*
 * XREFs of ?AddRef@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ @ 0x1800E5B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::AddRef(__int64 a1)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::AddRef((Windows::Internal::Feedback::InternalFeedbackBroker *)(a1 - 40));
}
