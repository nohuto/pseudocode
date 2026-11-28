/*
 * XREFs of ?QueryInterface@CContactCallActivatedEventArgs@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10159AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactCallActivatedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::QueryInterface(
           a1 - 12,
           a2,
           a3);
}
