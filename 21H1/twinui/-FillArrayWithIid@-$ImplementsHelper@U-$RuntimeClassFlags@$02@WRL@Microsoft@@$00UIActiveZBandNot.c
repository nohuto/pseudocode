/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@Windows@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10250984
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@7@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102509E1 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindo.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::FillArrayWithIid(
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
  *v3++ = _GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f.Data1;
  *v3++ = *(_DWORD *)&_GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f.Data2;
  *v3 = *(_DWORD *)_GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f.Data4;
  v3[1] = *(_DWORD *)&_GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data1;
  *v4++ = *(_DWORD *)&_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2;
  *v4 = *(_DWORD *)_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4;
  v4[1] = *(_DWORD *)&_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_2c930d4f_6bbf_4fbc_9a51_28b6dbbd1c51.Data1;
  *v5++ = *(_DWORD *)&_GUID_2c930d4f_6bbf_4fbc_9a51_28b6dbbd1c51.Data2;
  *v5 = *(_DWORD *)_GUID_2c930d4f_6bbf_4fbc_9a51_28b6dbbd1c51.Data4;
  v5[1] = *(_DWORD *)&_GUID_2c930d4f_6bbf_4fbc_9a51_28b6dbbd1c51.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_f657ae3a_8c2c_423b_b9a9_4e056a6a73ff.Data1;
  *v6++ = *(_DWORD *)&_GUID_f657ae3a_8c2c_423b_b9a9_4e056a6a73ff.Data2;
  *v6 = *(_DWORD *)_GUID_f657ae3a_8c2c_423b_b9a9_4e056a6a73ff.Data4;
  v6[1] = *(_DWORD *)&_GUID_f657ae3a_8c2c_423b_b9a9_4e056a6a73ff.Data4[4];
  return result;
}
