/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@UIShellExperienceDispatcherCustomization@5678@UIShellExperienceNotification@@UIClosable@Foundation@8@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1019E03A
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@U?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1019DFD6 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$ImplementsMar.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::FillArrayWithIid(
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
  *v3++ = _GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5.Data1;
  *v3++ = *(_DWORD *)&_GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5.Data2;
  *v3 = *(_DWORD *)_GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5.Data4;
  v3[1] = *(_DWORD *)&_GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_b18447e2_209d_43d3_add5_a3434f4d558b.Data1;
  *v4++ = *(_DWORD *)&_GUID_b18447e2_209d_43d3_add5_a3434f4d558b.Data2;
  *v4 = *(_DWORD *)_GUID_b18447e2_209d_43d3_add5_a3434f4d558b.Data4;
  v4[1] = *(_DWORD *)&_GUID_b18447e2_209d_43d3_add5_a3434f4d558b.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data1;
  *v5++ = *(_DWORD *)&_GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data2;
  *v5 = *(_DWORD *)_GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data4;
  v5[1] = *(_DWORD *)&_GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data1;
  *v6++ = *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data2;
  *v6 = *(_DWORD *)_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4;
  v6[1] = *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4[4];
  return result;
}
