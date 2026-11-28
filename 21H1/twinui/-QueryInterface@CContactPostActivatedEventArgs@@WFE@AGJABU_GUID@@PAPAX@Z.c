/*
 * XREFs of ?QueryInterface@CContactPostActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x10159BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactPostActivatedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>::QueryInterface(
           a1 - 84,
           a2,
           a3);
}
