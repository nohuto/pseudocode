/*
 * XREFs of ?GetIids@CFileUpdateRequestedEventArgs@@UAGJPAKPAPAU_GUID@@@Z @ 0x1031E810
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x1031D768 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0_ea_1031D768.c)
 */

int __thiscall CFileUpdateRequestedEventArgs::GetIids(
        void *ecx0,
        CFileUpdateRequestedEventArgs *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestedEventArgs>>(
           (int)ecx0,
           a3,
           a4);
}
