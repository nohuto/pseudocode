/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1030E7A0
 * Callers:
 *     ?QueryInterface@CFileSavePickerUI@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015F0F0 (-QueryInterface@CFileSavePickerUI@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUI@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015F350 (-QueryInterface@CFileSavePickerUI@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUI@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x1015F360 (-QueryInterface@CFileSavePickerUI@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@123@ABU_GUID@@PAPAX@Z @ 0x103064AF (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileSa.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>>(
           a1,
           a2,
           a3);
}
