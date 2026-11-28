/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1028EA9B
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@123@PAKPAPAU_GUID@@@Z @ 0x1028C699 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0_ea_1028C699.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::FillArrayWithIid(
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
  *v3++ = _GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data1;
  *v3++ = *(_DWORD *)&_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data2;
  *v3 = *(_DWORD *)_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4;
  v3[1] = *(_DWORD *)&_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data1;
  *v4++ = *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2;
  *v4 = *(_DWORD *)_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4;
  v4[1] = *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data1;
  *v5++ = *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2;
  *v5 = *(_DWORD *)_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4;
  v5[1] = *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data1;
  *v6++ = *(_DWORD *)&_GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data2;
  *v6 = *(_DWORD *)_GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data4;
  v6[1] = *(_DWORD *)&_GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data4[4];
  return result;
}
