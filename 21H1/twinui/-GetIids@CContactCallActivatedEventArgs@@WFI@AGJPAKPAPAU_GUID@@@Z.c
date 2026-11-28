/*
 * XREFs of ?GetIids@CContactCallActivatedEventArgs@@WFI@AGJPAKPAPAU_GUID@@@Z @ 0x10159630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactCallActivatedEventArgs::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::GetIids(
           a1 - 88,
           a2,
           a3);
}
