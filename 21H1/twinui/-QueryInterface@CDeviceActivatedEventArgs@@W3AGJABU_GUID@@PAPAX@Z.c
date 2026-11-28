/*
 * XREFs of ?QueryInterface@CDeviceActivatedEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x101575A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDeviceActivatedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}
