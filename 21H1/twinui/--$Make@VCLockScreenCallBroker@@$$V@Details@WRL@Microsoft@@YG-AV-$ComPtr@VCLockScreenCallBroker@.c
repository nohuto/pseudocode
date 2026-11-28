/*
 * XREFs of ??$Make@VCLockScreenCallBroker@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCLockScreenCallBroker@@@12@XZ @ 0x10101338
 * Callers:
 *     ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UAGJXZ @ 0x10101380 (-PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UAGJXZ.c)
 * Callees:
 *     ??0CLockScreenCallBroker@@QAE@XZ @ 0x100FF453 (--0CLockScreenCallBroker@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102C7A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_102C7A00.c)
 */

CLockScreenCallBroker **__thiscall Microsoft::WRL::Details::Make<CLockScreenCallBroker,>(CLockScreenCallBroker **this)
{
  CLockScreenCallBroker *v2; // eax
  CLockScreenCallBroker *v3; // edi

  *this = 0;
  v2 = (CLockScreenCallBroker *)operator new(0xD4u, (const struct std::nothrow_t *)std::nothrow);
  if ( v2 )
  {
    v3 = CLockScreenCallBroker::CLockScreenCallBroker(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(*this);
    *this = v3;
  }
  return this;
}
