/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIPickerFileType@Pickers@Storage@Windows@@@567@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x103381C0
 * Callers:
 *     ?QueryInterface@?$SimpleVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x101602F0 (-QueryInterface@-$SimpleVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@V-$Vector@PAUIPic.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIPickerFileType@Pickers@Storage@Windows@@@567@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x10160300 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_10160300.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIPickerFileType@Pickers@Storage@Windows@@@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIPickerFileType@Pickers@Storage@Windows@@@567@@123@ABU_GUID@@PAPAX@Z @ 0x1032DB1C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IV_ea_1032DB1C.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::IPickerFileType *>>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::IPickerFileType *>>>(
           a1,
           a2,
           a3);
}
