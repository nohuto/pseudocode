/*
 * XREFs of ?AddRef@CDeviceActivatedEventArgs@@WFE@AGKXZ @ 0x101573F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDeviceActivatedEventArgs::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::AddRef(a1 - 84);
}
