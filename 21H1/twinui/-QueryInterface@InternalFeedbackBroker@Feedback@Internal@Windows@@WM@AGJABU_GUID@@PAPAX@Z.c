/*
 * XREFs of ?QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@WM@AGJABU_GUID@@PAPAX@Z @ 0x1015BFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::Feedback::InternalFeedbackBroker::QueryInterface(
        int a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::QueryInterface(
           (Windows::Internal::Feedback::InternalFeedbackBroker *)(a1 - 12),
           a2,
           a3);
}
