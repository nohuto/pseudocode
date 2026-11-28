/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10221322
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@123@PAKPAPAU_GUID@@@Z @ 0x1021EC82 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0_ea_1021EC82.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::FillArrayWithIid(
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
  *v3++ = _GUID_7c925755_3e48_42b4_8677_76372267033f.Data1;
  *v3++ = *(_DWORD *)&_GUID_7c925755_3e48_42b4_8677_76372267033f.Data2;
  *v3 = *(_DWORD *)_GUID_7c925755_3e48_42b4_8677_76372267033f.Data4;
  v3[1] = *(_DWORD *)&_GUID_7c925755_3e48_42b4_8677_76372267033f.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_77d5c21a_a519_423c_a2df_2e673f4114c7.Data1;
  *v4++ = *(_DWORD *)&_GUID_77d5c21a_a519_423c_a2df_2e673f4114c7.Data2;
  *v4 = *(_DWORD *)_GUID_77d5c21a_a519_423c_a2df_2e673f4114c7.Data4;
  v4[1] = *(_DWORD *)&_GUID_77d5c21a_a519_423c_a2df_2e673f4114c7.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895.Data1;
  *v5++ = *(_DWORD *)&_GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895.Data2;
  *v5 = *(_DWORD *)_GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895.Data4;
  v5[1] = *(_DWORD *)&_GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  *v6++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v6++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v6 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v6[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v7 = (unsigned int *)(a2 + 16 * (v2 + 4));
  result = v2 + 5;
  *a1 = result;
  *v7++ = _GUID_290b2e5f_e401_48dd_a86b_694d4839f734.Data1;
  *v7++ = *(_DWORD *)&_GUID_290b2e5f_e401_48dd_a86b_694d4839f734.Data2;
  *v7 = *(_DWORD *)_GUID_290b2e5f_e401_48dd_a86b_694d4839f734.Data4;
  v7[1] = *(_DWORD *)&_GUID_290b2e5f_e401_48dd_a86b_694d4839f734.Data4[4];
  return result;
}
