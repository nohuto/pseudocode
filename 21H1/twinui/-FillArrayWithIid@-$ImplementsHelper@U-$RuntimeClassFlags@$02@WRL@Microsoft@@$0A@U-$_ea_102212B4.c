/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIWeakReferenceSource@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@89Windows@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102212B4
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@123@PAKPAPAU_GUID@@@Z @ 0x1021EBD1 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0_ea_1021EBD1.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi
  unsigned int *v5; // edi
  unsigned int *v6; // edi
  unsigned int *v7; // edi
  int result; // eax

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data1;
  *v3++ = *(_DWORD *)&_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data2;
  *v3 = *(_DWORD *)_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data4;
  v3[1] = *(_DWORD *)&_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c.Data1;
  *v4++ = *(_DWORD *)&_GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c.Data2;
  *v4 = *(_DWORD *)_GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c.Data4;
  v4[1] = *(_DWORD *)&_GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v5++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v5 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v5[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  *v6++ = _GUID_d627a1c4_c025_4c41_9def_f1eafad075e7.Data1;
  *v6++ = *(_DWORD *)&_GUID_d627a1c4_c025_4c41_9def_f1eafad075e7.Data2;
  *v6 = *(_DWORD *)_GUID_d627a1c4_c025_4c41_9def_f1eafad075e7.Data4;
  v6[1] = *(_DWORD *)&_GUID_d627a1c4_c025_4c41_9def_f1eafad075e7.Data4[4];
  v7 = (unsigned int *)(a2 + 16 * (v2 + 4));
  result = v2 + 5;
  *a1 = result;
  *v7++ = _GUID_61079db8_e3e7_4b4f_858d_5c63a96ef684.Data1;
  *v7++ = *(_DWORD *)&_GUID_61079db8_e3e7_4b4f_858d_5c63a96ef684.Data2;
  *v7 = *(_DWORD *)_GUID_61079db8_e3e7_4b4f_858d_5c63a96ef684.Data4;
  v7[1] = *(_DWORD *)&_GUID_61079db8_e3e7_4b4f_858d_5c63a96ef684.Data4[4];
  return result;
}
