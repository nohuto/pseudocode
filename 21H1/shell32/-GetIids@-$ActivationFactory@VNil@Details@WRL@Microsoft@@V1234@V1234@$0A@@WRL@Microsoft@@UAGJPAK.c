/*
 * XREFs of ?GetIids@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x69BC9360
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetImplementedIIDS@V?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@23@PAKPAPAU_GUID@@@Z @ 0x69BC5BAC (--$GetImplementedIIDS@V-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Micr.c)
 */

int __thiscall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
        void *this,
        int a2,
        _DWORD *a3,
        GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::GetImplementedIIDS<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           (int)this,
           a3,
           a4);
}
