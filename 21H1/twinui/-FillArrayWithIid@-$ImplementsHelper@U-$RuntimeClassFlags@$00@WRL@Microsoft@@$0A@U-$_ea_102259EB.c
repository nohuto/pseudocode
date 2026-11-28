/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@234@U?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102259EB
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@234@U?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@234@U?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@234@@23@VFtmBase@23@@123@PAKPAPAU_GUID@@@Z @ 0x102234F4 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0_ea_102234F4.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::FillArrayWithIid(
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
  *v3++ = _GUID_df409b2d_378f_5f4c_9189_52489d1f7a8f.Data1;
  *v3++ = *(_DWORD *)&_GUID_df409b2d_378f_5f4c_9189_52489d1f7a8f.Data2;
  *v3 = *(_DWORD *)_GUID_df409b2d_378f_5f4c_9189_52489d1f7a8f.Data4;
  v3[1] = *(_DWORD *)&_GUID_df409b2d_378f_5f4c_9189_52489d1f7a8f.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_ef4b8064_125b_5802_a58b_a6ddcbdaf903.Data1;
  *v4++ = *(_DWORD *)&_GUID_ef4b8064_125b_5802_a58b_a6ddcbdaf903.Data2;
  *v4 = *(_DWORD *)_GUID_ef4b8064_125b_5802_a58b_a6ddcbdaf903.Data4;
  v4[1] = *(_DWORD *)&_GUID_ef4b8064_125b_5802_a58b_a6ddcbdaf903.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_a31cf301_3808_5bbb_a2cd_5785383a7eda.Data1;
  *v5++ = *(_DWORD *)&_GUID_a31cf301_3808_5bbb_a2cd_5785383a7eda.Data2;
  *v5 = *(_DWORD *)_GUID_a31cf301_3808_5bbb_a2cd_5785383a7eda.Data4;
  v5[1] = *(_DWORD *)&_GUID_a31cf301_3808_5bbb_a2cd_5785383a7eda.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v6++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v6 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v6[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  return result;
}
