/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802AC970
 * Callers:
 *     ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x180040820 (-PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800EEF80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800EEF80.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1800EEF90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800EEF90.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x1800EEFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800EEFA0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x1800EEFB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800EEFB0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x1800EEFC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800EEFC0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@WEA@EAAKXZ @ 0x1800EEFD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800EEFD0.c)
 *     ??_GCLockScreenCallBrokerFactory@@UEAAPEAXI@Z @ 0x1802AC4B0 (--_GCLockScreenCallBrokerFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800C1AD4 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 76), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
