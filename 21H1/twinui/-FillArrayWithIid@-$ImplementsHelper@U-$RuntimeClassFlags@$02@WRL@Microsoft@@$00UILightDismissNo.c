/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@9@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10250A24
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UIWeakReferenceSource@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101397A0 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIPenWorkspaceE.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@7@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102509E1 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindo.c)
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data1;
  *v3++ = *(_DWORD *)&_GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data2;
  *v3 = *(_DWORD *)_GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data4;
  v3[1] = *(_DWORD *)&_GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *a1 = v2 + 2;
  *v4++ = _GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data1;
  *v4++ = *(_DWORD *)&_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data2;
  *v4 = *(_DWORD *)_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4;
  v4[1] = *(_DWORD *)&_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4[4];
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::FillArrayWithIid(
           a1,
           a2);
}
