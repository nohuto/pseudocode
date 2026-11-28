/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101C270B
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@123@PAKPAPAU_GUID@@@Z @ 0x101BE750 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHo.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl>,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi
  unsigned int *v5; // edi
  unsigned int *v6; // edi
  unsigned int *v7; // edi
  unsigned int *v8; // edi
  int result; // eax

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd.Data1;
  *v3++ = *(_DWORD *)&_GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd.Data2;
  *v3 = *(_DWORD *)_GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd.Data4;
  v3[1] = *(_DWORD *)&_GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_00000114_0000_0000_c000_000000000046.Data1;
  *v4++ = *(_DWORD *)&_GUID_00000114_0000_0000_c000_000000000046.Data2;
  *v4 = *(_DWORD *)_GUID_00000114_0000_0000_c000_000000000046.Data4;
  v4[1] = *(_DWORD *)&_GUID_00000114_0000_0000_c000_000000000046.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data1;
  *v5++ = *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2;
  *v5 = *(_DWORD *)_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4;
  v5[1] = *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  *v6++ = _GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1;
  *v6++ = *(_DWORD *)&_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data2;
  *v6 = *(_DWORD *)_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data4;
  v6[1] = *(_DWORD *)&_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data4[4];
  v7 = (unsigned int *)(a2 + 16 * (v2 + 4));
  *v7++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v7++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v7 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v7[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v8 = (unsigned int *)(a2 + 16 * (v2 + 5));
  result = v2 + 6;
  *a1 = result;
  *v8++ = _GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1;
  *v8++ = *(_DWORD *)&_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data2;
  *v8 = *(_DWORD *)_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data4;
  v8[1] = *(_DWORD *)&_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data4[4];
  return result;
}
