/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIInputStream@Streams@Storage@Windows@@UIOutputStream@678@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x103F9E84
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@123@PAKPAPAU_GUID@@@Z @ 0x103F8809 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRa.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::FillArrayWithIid(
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
  *v3++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v3++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v3 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v3[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_905a0fe2_bc53_11df_8c49_001e4fc686da.Data1;
  *v4++ = *(_DWORD *)&_GUID_905a0fe2_bc53_11df_8c49_001e4fc686da.Data2;
  *v4 = *(_DWORD *)_GUID_905a0fe2_bc53_11df_8c49_001e4fc686da.Data4;
  v4[1] = *(_DWORD *)&_GUID_905a0fe2_bc53_11df_8c49_001e4fc686da.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_905a0fe6_bc53_11df_8c49_001e4fc686da.Data1;
  *v5++ = *(_DWORD *)&_GUID_905a0fe6_bc53_11df_8c49_001e4fc686da.Data2;
  *v5 = *(_DWORD *)_GUID_905a0fe6_bc53_11df_8c49_001e4fc686da.Data4;
  v5[1] = *(_DWORD *)&_GUID_905a0fe6_bc53_11df_8c49_001e4fc686da.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data1;
  *v6++ = *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data2;
  *v6 = *(_DWORD *)_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4;
  v6[1] = *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4[4];
  return result;
}
