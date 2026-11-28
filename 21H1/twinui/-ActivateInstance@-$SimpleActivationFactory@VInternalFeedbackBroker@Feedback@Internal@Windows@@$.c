/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@UAGJPAPAUIInspectable@@@Z @ 0x10260F50
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@@Z @ 0x102605D6 (--$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@$$V@Detai.c)
 */

int __stdcall Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Feedback::InternalFeedbackBroker,0>::ActivateInstance(
        int a1,
        _DWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackBroker,IInspectable,>(a2);
}
