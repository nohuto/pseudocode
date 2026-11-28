/*
 * XREFs of ?QueryInterface@CContactMapActivatedEventArgs@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x10159B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactMapActivatedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>::QueryInterface(
           a1 - 80,
           a2,
           a3);
}
