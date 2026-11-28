/*
 * XREFs of ?_GetIUnknown@CDevicesFlow@@EAEJPAPAUIUnknown@@@Z @ 0x1036FA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CDevicesFlow::_GetIUnknown(CDevicesFlow *this, struct IUnknown **a2)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>>(
           (int)this - 16,
           &_GUID_00000000_0000_0000_c000_000000000046,
           a2);
}
