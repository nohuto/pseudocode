/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@789@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101A6014
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@Activation@ApplicationModel@Windows@@U?$CloakedIid@UIServiceProvider@@@23@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101A6071 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWe_ea_101A6071.c)
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@@Details@23@UIWeakReferenceSource@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@89Windows@@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101B85BC (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMa.c)
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsWithViewIdBase@@@Details@23@UIWeakReferenceSource@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101C96CC (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$_ea_101C96CC.c)
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@123@PAKPAPAU_GUID@@@Z @ 0x103AF097 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILa.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::FillArrayWithIid(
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
  *v5++ = _GUID_930cef4b_b829_40fc_88f4_8513e8a64738.Data1;
  *v5++ = *(_DWORD *)&_GUID_930cef4b_b829_40fc_88f4_8513e8a64738.Data2;
  *v5 = *(_DWORD *)_GUID_930cef4b_b829_40fc_88f4_8513e8a64738.Data4;
  v5[1] = *(_DWORD *)&_GUID_930cef4b_b829_40fc_88f4_8513e8a64738.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_33f288a6_5c2c_4d27_bac7_7536088f1219.Data1;
  *v6++ = *(_DWORD *)&_GUID_33f288a6_5c2c_4d27_bac7_7536088f1219.Data2;
  *v6 = *(_DWORD *)_GUID_33f288a6_5c2c_4d27_bac7_7536088f1219.Data4;
  v6[1] = *(_DWORD *)&_GUID_33f288a6_5c2c_4d27_bac7_7536088f1219.Data4[4];
  return result;
}
