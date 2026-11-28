/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@UAGJPAPAUIInspectable@@@Z @ 0x69BC8070
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@@Z @ 0x69BC62E6 (--$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPA.c)
 */

int __stdcall Microsoft::WRL::SimpleActivationFactory<CObservableItemCollection,0>::ActivateInstance(
        int a1,
        _DWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IInspectable,>(a2);
}
