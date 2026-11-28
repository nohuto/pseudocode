/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x101B2455
 * Callers:
 *     ??1CAppCrusher@@UAE@XZ @ 0x101B0AA4 (--1CAppCrusher@@UAE@XZ.c)
 *     ??1CGITRegistrationList@@QAE@XZ @ 0x101B0B1A (--1CGITRegistrationList@@QAE@XZ.c)
 *     ??_ECApplicationTargetingTracker@@UAEPAXI@Z @ 0x101C7860 (--_ECApplicationTargetingTracker@@UAEPAXI@Z.c)
 *     ??1CBamThrottleSettings@@UAE@XZ @ 0x101D6226 (--1CBamThrottleSettings@@UAE@XZ.c)
 *     ??1BroadcastDVRComponent@@UAE@XZ @ 0x101D8535 (--1BroadcastDVRComponent@@UAE@XZ.c)
 *     ??1CCompatibilityPolicyManager@@UAE@XZ @ 0x101E8A6A (--1CCompatibilityPolicyManager@@UAE@XZ.c)
 *     ??1CInputHostLayout@@MAE@XZ @ 0x102A9937 (--1CInputHostLayout@@MAE@XZ.c)
 *     ??1CBandWorkArea@@MAE@XZ @ 0x102C27AC (--1CBandWorkArea@@MAE@XZ.c)
 *     ??1CImmersiveProxyMonitor@@UAE@XZ @ 0x102D6DD8 (--1CImmersiveProxyMonitor@@UAE@XZ.c)
 *     ??1CImmersiveMonitorManager@@EAE@XZ @ 0x102D6E8C (--1CImmersiveMonitorManager@@EAE@XZ.c)
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EAE@XZ @ 0x102D8EC0 (--1CImmersiveMonitorNotificationServiceProxy@@EAE@XZ.c)
 *     ??_GCSyncIAMEventHandler@@UAEPAXI@Z @ 0x10301DD1 (--_GCSyncIAMEventHandler@@UAEPAXI@Z.c)
 *     ??1CRudeWindowManager@@UAE@XZ @ 0x10349EBA (--1CRudeWindowManager@@UAE@XZ.c)
 *     ??_EGlobalRudeWindowNotifications@@UAEPAXI@Z @ 0x1034A0E0 (--_EGlobalRudeWindowNotifications@@UAEPAXI@Z.c)
 *     ??1EDPNotificationHost@@UAE@XZ @ 0x1035582F (--1EDPNotificationHost@@UAE@XZ.c)
 *     ??_ECImmersiveSettingsCache@@UAEPAXI@Z @ 0x10356B57 (--_ECImmersiveSettingsCache@@UAEPAXI@Z.c)
 *     ??1ShellTargetingTracker@@UAE@XZ @ 0x10380E13 (--1ShellTargetingTracker@@UAE@XZ.c)
 *     ??1CShellSnapComponent@@UAE@XZ @ 0x103856D6 (--1CShellSnapComponent@@UAE@XZ.c)
 *     ??1ApplicationViewFilteredCollection@@UAE@XZ @ 0x1038D8C8 (--1ApplicationViewFilteredCollection@@UAE@XZ.c)
 *     ??1TabletModeController@@UAE@XZ @ 0x103B46C3 (--1TabletModeController@@UAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IAEKXZ @ 0x100AD021 (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll(
        void **this)
{
  void *v2; // eax
  unsigned int v3; // edi

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[1] )
    {
      do
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((int *)*this + v3++);
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
