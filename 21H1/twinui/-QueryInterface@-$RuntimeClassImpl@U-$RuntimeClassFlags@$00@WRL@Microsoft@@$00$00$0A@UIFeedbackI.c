/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015BF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::QueryInterface(
        int a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::Internal::Feedback::InternalFeedbackItem::QueryInterface(
           (Windows::Internal::Feedback::InternalFeedbackItem *)(a1 - 4),
           a2,
           a3);
}
