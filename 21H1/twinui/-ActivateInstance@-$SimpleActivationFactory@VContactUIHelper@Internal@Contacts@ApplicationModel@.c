/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@UAGJPAPAUIInspectable@@@Z @ 0x10218980
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@@Z @ 0x102184E3 (--$MakeAndInitialize@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIInspectable@.c)
 */

int __stdcall Microsoft::WRL::SimpleActivationFactory<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,0>::ActivateInstance(
        int a1,
        _DWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,IInspectable,>(a2);
}
