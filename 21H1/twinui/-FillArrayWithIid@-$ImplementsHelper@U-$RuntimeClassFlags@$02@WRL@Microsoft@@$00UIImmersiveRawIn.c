/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10244426
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIWeakReferenceSource@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10244483 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIMiracastBanne.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::FillArrayWithIid(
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
  *v3++ = _GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data1;
  *v3++ = *(_DWORD *)&_GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data2;
  *v3 = *(_DWORD *)_GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data4;
  v3[1] = *(_DWORD *)&_GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_d2b08b38_7c1c_41f5_aadc_463939cea269.Data1;
  *v4++ = *(_DWORD *)&_GUID_d2b08b38_7c1c_41f5_aadc_463939cea269.Data2;
  *v4 = *(_DWORD *)_GUID_d2b08b38_7c1c_41f5_aadc_463939cea269.Data4;
  v4[1] = *(_DWORD *)&_GUID_d2b08b38_7c1c_41f5_aadc_463939cea269.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data1;
  *v5++ = *(_DWORD *)&_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2;
  *v5 = *(_DWORD *)_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4;
  v5[1] = *(_DWORD *)&_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data1;
  *v6++ = *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data2;
  *v6 = *(_DWORD *)_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4;
  v6[1] = *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4[4];
  return result;
}
