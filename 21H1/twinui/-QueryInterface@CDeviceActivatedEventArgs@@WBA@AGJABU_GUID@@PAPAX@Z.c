/*
 * XREFs of ?QueryInterface@CDeviceActivatedEventArgs@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x101575C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDeviceActivatedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::QueryInterface(
           a1 - 16,
           a2,
           a3);
}
