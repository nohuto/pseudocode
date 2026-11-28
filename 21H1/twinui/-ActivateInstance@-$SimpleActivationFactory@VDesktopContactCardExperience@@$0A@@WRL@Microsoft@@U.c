/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Microsoft@@UAGJPAPAUIInspectable@@@Z @ 0x10217820
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VDesktopContactCardExperience@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@@Z @ 0x10217631 (--$MakeAndInitialize@VDesktopContactCardExperience@@UIInspectable@@$$V@Details@WRL@Microsoft@@YG.c)
 */

int __stdcall Microsoft::WRL::SimpleActivationFactory<DesktopContactCardExperience,0>::ActivateInstance(
        int a1,
        _DWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperience,IInspectable,>(a2);
}
