/*
 * XREFs of ?GetIids@CProximityShareOperation@@UAGJPAKPAPAU_GUID@@@Z @ 0x10405530
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIShareOperation@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIShareOperation@ShareTarget@DataTransfer@ApplicationModel@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x104051BA (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISh.c)
 */

int __thiscall CProximityShareOperation::GetIids(
        void *ecx0,
        CProximityShareOperation *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>>(
           (int)ecx0,
           a3,
           a4);
}
