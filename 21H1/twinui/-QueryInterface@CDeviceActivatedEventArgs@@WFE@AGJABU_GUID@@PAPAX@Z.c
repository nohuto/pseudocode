/*
 * XREFs of ?QueryInterface@CDeviceActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x101575E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDeviceActivatedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::QueryInterface(
           a1 - 84,
           a2,
           a3);
}
