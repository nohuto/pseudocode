/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIWeakReferenceSource@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1024C54A
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@123@PAKPAPAU_GUID@@@Z @ 0x1024BB30 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISh.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IWeakReferenceSource,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>::FillArrayWithIid(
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
  *v3++ = _GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78.Data1;
  *v3++ = *(_DWORD *)&_GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78.Data2;
  *v3 = *(_DWORD *)_GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78.Data4;
  v3[1] = *(_DWORD *)&_GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v4++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v4 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v4[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_727f9e97_76ee_497b_a942_b6371328485c.Data1;
  *v5++ = *(_DWORD *)&_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2;
  *v5 = *(_DWORD *)_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4;
  v5[1] = *(_DWORD *)&_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data1;
  *v6++ = *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2;
  *v6 = *(_DWORD *)_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4;
  v6[1] = *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4];
  return result;
}
