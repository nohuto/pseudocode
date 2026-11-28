/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@Shell@Windows@@UIDependentExperienceHandler@789@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102CCA44
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@Shell@Windows@@UIDependentExperienceHandler@9Shell@Windows@@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102CCA87 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIPrivilegedOper.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIDesktopModalExperiencePreparation@ModalExperienceHelpers@Shell@Windows@@UIDependentExperienceHandler@567@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102CC9E7 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIDesktopModalEx.c)
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data1;
  *v3++ = *(_DWORD *)&_GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data2;
  *v3 = *(_DWORD *)_GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4;
  v3[1] = *(_DWORD *)&_GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *a1 = v2 + 2;
  *v4++ = _GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data1;
  *v4++ = *(_DWORD *)&_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data2;
  *v4 = *(_DWORD *)_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4;
  v4[1] = *(_DWORD *)&_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4[4];
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::FillArrayWithIid(
           a1,
           a2);
}
