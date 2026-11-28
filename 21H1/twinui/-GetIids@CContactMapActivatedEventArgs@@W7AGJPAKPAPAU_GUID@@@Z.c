/*
 * XREFs of ?GetIids@CContactMapActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10159660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactMapActivatedEventArgs::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>::GetIids(
           a1 - 8,
           a2,
           a3);
}
