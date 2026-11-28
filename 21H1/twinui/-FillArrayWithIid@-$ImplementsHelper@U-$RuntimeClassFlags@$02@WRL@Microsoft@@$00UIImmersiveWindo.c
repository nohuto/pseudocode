/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@7@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102509E1
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@9@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10250A24 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UILightDismissNo.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@Windows@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10250984 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIActiveZBandNot.c)
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data1;
  *v3++ = *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2;
  *v3 = *(_DWORD *)_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4;
  v3[1] = *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *a1 = v2 + 2;
  *v4++ = _GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data1;
  *v4++ = *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data2;
  *v4 = *(_DWORD *)_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4;
  v4[1] = *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4[4];
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::FillArrayWithIid(
           a1,
           a2);
}
