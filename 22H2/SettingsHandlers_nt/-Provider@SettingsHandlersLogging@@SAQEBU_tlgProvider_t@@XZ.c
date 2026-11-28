/*
 * XREFs of ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180077998
 * Callers:
 *     ?Invoke@CActivationGetHelpActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007B7F0 (-Invoke@CActivationGetHelpActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180080DD0 (-Invoke@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801156D0 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?StopActivity@RadioEnabledActivity@RadioSettingsTelemetry@@MEAAXXZ @ 0x180157F50 (-StopActivity@RadioEnabledActivity@RadioSettingsTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x180158328 (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 *     ??1?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180158538 (--1-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?NotifyFailure@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18015A260 (-NotifyFailure@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015A5C4 (-Stop@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017D280 (-SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wind.c)
 *     ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017DB70 (-SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017E150 (-SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@.c)
 *     ?SetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z @ 0x18017E880 (-SetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180226438 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *SettingsHandlersLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`SettingsHandlersLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_180343ED8;
    qword_180343ED8 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180343EF0 = &`SettingsHandlersLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
    qword_180343EE0 = (__int64)qword_180343EF0;
    byte_180343EE8 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180343EF0);
    dword_180343EEC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180343ED8 + 8))(&qword_180343ED8);
    InitOnceComplete(&`SettingsHandlersLogging::Instance'::`2'::wrapper, 0, &qword_180343ED8);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
