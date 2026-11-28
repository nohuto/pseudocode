/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIWeakReferenceSource@@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1030AA62
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@123@PAKPAPAU_GUID@@@Z @ 0x1030690C (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0_ea_1030690C.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi
  unsigned int *v5; // edi
  int result; // eax

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d.Data1;
  *v3++ = *(_DWORD *)&_GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d.Data2;
  *v3 = *(_DWORD *)_GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d.Data4;
  v3[1] = *(_DWORD *)&_GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v4++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v4 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v4[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  result = v2 + 3;
  *a1 = result;
  *v5++ = _GUID_6968c9cf_54cb_47e1_b986_e2080af8647c.Data1;
  *v5++ = *(_DWORD *)&_GUID_6968c9cf_54cb_47e1_b986_e2080af8647c.Data2;
  *v5 = *(_DWORD *)_GUID_6968c9cf_54cb_47e1_b986_e2080af8647c.Data4;
  v5[1] = *(_DWORD *)&_GUID_6968c9cf_54cb_47e1_b986_e2080af8647c.Data4[4];
  return result;
}
