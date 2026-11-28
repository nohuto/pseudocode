/*
 * XREFs of ?QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJABU_GUID@@PAPAX@Z @ 0x10262420
 * Callers:
 *     ?QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015BFA0 (-QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015BFB0 (-QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@WM@AGJABU_GUID@@PAPAX@Z @ 0x1015BFC0 (-QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::Feedback::InternalFeedbackBroker::QueryInterface(int this, _DWORD *a2, _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::QueryInterface(
           this,
           a2,
           a3);
}
