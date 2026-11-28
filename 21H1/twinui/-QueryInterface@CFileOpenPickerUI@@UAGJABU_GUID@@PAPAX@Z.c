/*
 * XREFs of ?QueryInterface@CFileOpenPickerUI@@UAGJABU_GUID@@PAPAX@Z @ 0x1030E760
 * Callers:
 *     ?QueryInterface@CFileOpenPickerUI@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015F0B0 (-QueryInterface@CFileOpenPickerUI@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFileOpenPickerUI@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015F310 (-QueryInterface@CFileOpenPickerUI@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFileOpenPickerUI@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x1015F320 (-QueryInterface@CFileOpenPickerUI@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@23@@123@ABU_GUID@@PAPAX@Z @ 0x103063CD (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileOp.c)
 */

int __stdcall CFileOpenPickerUI::QueryInterface(CFileOpenPickerUI *this, struct _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>>(
           (int)this,
           a2,
           a3);
}
