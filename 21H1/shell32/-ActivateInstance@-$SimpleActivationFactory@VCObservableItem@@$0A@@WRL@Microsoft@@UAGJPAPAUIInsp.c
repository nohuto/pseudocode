/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UAGJPAPAUIInspectable@@@Z @ 0x69BC8050
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCObservableItem@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@@Z @ 0x69BC627E (--$MakeAndInitialize@VCObservableItem@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspec.c)
 */

int __stdcall Microsoft::WRL::SimpleActivationFactory<CObservableItem,0>::ActivateInstance(int a1, _DWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CObservableItem,IInspectable,>(a2);
}
