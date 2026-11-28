/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIWeakReferenceSource@@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1030ABB4
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@123@PAKPAPAU_GUID@@@Z @ 0x10306ABD (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0_ea_10306ABD.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::FillArrayWithIid(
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
  *v6++ = _GUID_d06eb1c7_3805_4ecb_b757_6cf15e26fef3.Data1;
  *v6++ = *(_DWORD *)&_GUID_d06eb1c7_3805_4ecb_b757_6cf15e26fef3.Data2;
  *v6 = *(_DWORD *)_GUID_d06eb1c7_3805_4ecb_b757_6cf15e26fef3.Data4;
  v6[1] = *(_DWORD *)&_GUID_d06eb1c7_3805_4ecb_b757_6cf15e26fef3.Data4[4];
  v7 = (unsigned int *)(a2 + 16 * (v2 + 4));
  result = v2 + 5;
  *a1 = result;
  *v7++ = _GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d.Data1;
  *v7++ = *(_DWORD *)&_GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d.Data2;
  *v7 = *(_DWORD *)_GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d.Data4;
  v7[1] = *(_DWORD *)&_GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d.Data4[4];
  return result;
}
