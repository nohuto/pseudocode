/*
 * XREFs of ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ @ 0x1800ED8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::Release(__int64 a1)
{
  return wil::details::BufferOverBlob::Release(a1 - 24);
}
