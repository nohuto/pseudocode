/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@23@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x1030B710
 * Callers:
 *     ?GetIids@CFileOpenPickerUI@@WBA@AGJPAKPAPAU_GUID@@@Z @ 0x1015EDF0 (-GetIids@CFileOpenPickerUI@@WBA@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CFileOpenPickerUI@@WBE@AGJPAKPAPAU_GUID@@@Z @ 0x1015EE00 (-GetIids@CFileOpenPickerUI@@WBE@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@23@@123@PAKPAPAU_GUID@@@Z @ 0x103068AF (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$M.c)
 */

int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>::GetIids(
        void *this,
        int a2,
        _DWORD *a3,
        GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>>(
           (int)this,
           a3,
           a4);
}
