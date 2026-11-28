/*
 * XREFs of ?GetIids@CFileSavePickerUI@@UAGJPAKPAPAU_GUID@@@Z @ 0x1030B750
 * Callers:
 *     ?GetIids@CFileSavePickerUI@@WBA@AGJPAKPAPAU_GUID@@@Z @ 0x1015EE30 (-GetIids@CFileSavePickerUI@@WBA@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CFileSavePickerUI@@WBE@AGJPAKPAPAU_GUID@@@Z @ 0x1015EE40 (-GetIids@CFileSavePickerUI@@WBE@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@123@PAKPAPAU_GUID@@@Z @ 0x10306965 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0_ea_10306965.c)
 */

int __thiscall CFileSavePickerUI::GetIids(void *ecx0, CFileSavePickerUI *this, unsigned int *a3, struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>>(
           (int)ecx0,
           a3,
           a4);
}
