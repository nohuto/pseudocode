/*
 * XREFs of ?QueryInterface@CContactMapActivatedEventArgs@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10159AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactMapActivatedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>::QueryInterface(
           a1 - 16,
           a2,
           a3);
}
