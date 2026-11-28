/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1030AB57
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIWeakReferenceSource@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@89Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1030AC65 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$_ea_1030AC65.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::FillArrayWithIid(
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
  *v4++ = _GUID_81c19cf1_74e6_4387_82eb_bb8fd64b4346.Data1;
  *v4++ = *(_DWORD *)&_GUID_81c19cf1_74e6_4387_82eb_bb8fd64b4346.Data2;
  *v4 = *(_DWORD *)_GUID_81c19cf1_74e6_4387_82eb_bb8fd64b4346.Data4;
  v4[1] = *(_DWORD *)&_GUID_81c19cf1_74e6_4387_82eb_bb8fd64b4346.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_6b73fe13_2cf2_4d48_8cbc_af67d23f1ce7.Data1;
  *v5++ = *(_DWORD *)&_GUID_6b73fe13_2cf2_4d48_8cbc_af67d23f1ce7.Data2;
  *v5 = *(_DWORD *)_GUID_6b73fe13_2cf2_4d48_8cbc_af67d23f1ce7.Data4;
  v5[1] = *(_DWORD *)&_GUID_6b73fe13_2cf2_4d48_8cbc_af67d23f1ce7.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d.Data1;
  *v6++ = *(_DWORD *)&_GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d.Data2;
  *v6 = *(_DWORD *)_GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d.Data4;
  v6[1] = *(_DWORD *)&_GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d.Data4[4];
  return result;
}
