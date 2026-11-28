/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIPickerFileType@Pickers@Storage@Windows@@@567@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10338180
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIPickerFileType@Pickers@Storage@Windows@@@567@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x101602B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_101602B0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIPickerFileType@Pickers@Storage@Windows@@@567@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x101602C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_101602C0.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIPickerFileType@Pickers@Storage@Windows@@@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIPickerFileType@Pickers@Storage@Windows@@@567@@123@ABU_GUID@@PAPAX@Z @ 0x1032DA3A (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@PAUIPi.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::IPickerFileType *>>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::IPickerFileType *>>>(
           a1,
           a2,
           a3);
}
