/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIStorageLibrary@Storage@Windows@@UIWeakReferenceSource@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x103B0ED0
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@123@PAKPAPAU_GUID@@@Z @ 0x103AF16C (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISt.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Storage::IStorageLibrary,IWeakReferenceSource,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi
  unsigned int *v5; // edi
  unsigned int *v6; // edi
  int result; // eax

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_1edd7103_0e5e_4d6c_b5e8_9318983d6a03.Data1;
  *v3++ = *(_DWORD *)&_GUID_1edd7103_0e5e_4d6c_b5e8_9318983d6a03.Data2;
  *v3 = *(_DWORD *)_GUID_1edd7103_0e5e_4d6c_b5e8_9318983d6a03.Data4;
  v3[1] = *(_DWORD *)&_GUID_1edd7103_0e5e_4d6c_b5e8_9318983d6a03.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v4++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v4 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v4[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841.Data1;
  *v5++ = *(_DWORD *)&_GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841.Data2;
  *v5 = *(_DWORD *)_GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841.Data4;
  v5[1] = *(_DWORD *)&_GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_6362d2dc_cb7e_4c61_a17f_c962790c307e.Data1;
  *v6++ = *(_DWORD *)&_GUID_6362d2dc_cb7e_4c61_a17f_c962790c307e.Data2;
  *v6 = *(_DWORD *)_GUID_6362d2dc_cb7e_4c61_a17f_c962790c307e.Data4;
  v6[1] = *(_DWORD *)&_GUID_6362d2dc_cb7e_4c61_a17f_c962790c307e.Data4[4];
  return result;
}
