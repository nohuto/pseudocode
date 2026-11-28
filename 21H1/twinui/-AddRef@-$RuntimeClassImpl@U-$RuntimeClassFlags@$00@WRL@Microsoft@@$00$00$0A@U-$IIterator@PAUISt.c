/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101160E0
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@123@ABU_GUID@@PAPAX@Z @ 0x10115FE7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverR.c)
 *     ?InternalAddRef@?$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IBEXXZ @ 0x101160B1 (-InternalAddRef@-$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?AddRef@CFileUpdateRequestedEventArgs@@W3AGKXZ @ 0x101547D0 (-AddRef@CFileUpdateRequestedEventArgs@@W3AGKXZ.c)
 *     ?AddRef@CFileOpenPickerUI@@WBA@AGKXZ @ 0x1015EC40 (-AddRef@CFileOpenPickerUI@@WBA@AGKXZ.c)
 *     ?AddRef@CFileOpenPickerUI@@WBE@AGKXZ @ 0x1015EC50 (-AddRef@CFileOpenPickerUI@@WBE@AGKXZ.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101160F1 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFil.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::AddRef(
        int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::InternalAddRef(a1);
}
