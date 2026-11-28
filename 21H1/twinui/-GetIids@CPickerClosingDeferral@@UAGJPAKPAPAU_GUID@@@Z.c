/*
 * XREFs of ?GetIids@CPickerClosingDeferral@@UAGJPAKPAPAU_GUID@@@Z @ 0x10318750
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x103161C3 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPi.c)
 */

int __thiscall CPickerClosingDeferral::GetIids(
        void *ecx0,
        CPickerClosingDeferral *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>(
           (int)ecx0,
           a3,
           a4);
}
