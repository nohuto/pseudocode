/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180083FB4
 * Callers:
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x180017140 (-Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18006CBD0 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18006D144 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x1800B29A0 (-Unregister@CImmersiveMonitorManager@@EEAAJK@Z.c)
 *     ?Unregister@CAppCrusher@@UEAAJK@Z @ 0x18014A5F0 (-Unregister@CAppCrusher@@UEAAJK@Z.c)
 *     ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z @ 0x180166B50 (-Unregister@CSyncIAMEventHandler@@UEAAJK@Z.c)
 *     ?UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJK@Z @ 0x1801796E0 (-UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJK@Z.c)
 *     ?Unregister@BroadcastDVRComponent@@UEAAJK@Z @ 0x180183160 (-Unregister@BroadcastDVRComponent@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x180192F90 (-UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z.c)
 *     ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x18028AF50 (-UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z.c)
 *     ?RemoveClient@CBandWorkArea@@UEAAJK@Z @ 0x1802A8430 (-RemoveClient@CBandWorkArea@@UEAAJK@Z.c)
 *     ?RemoveListener@CBandWorkArea@@UEAAJK@Z @ 0x1802A8440 (-RemoveListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z @ 0x1802A8460 (-RemoveSyncListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802C2FD0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x1802C4140 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1802C4470 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802C58F0 (-UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@.c)
 *     ?Unregister@CRudeWindowManager@@UEAAJK@Z @ 0x180350290 (-Unregister@CRudeWindowManager@@UEAAJK@Z.c)
 *     ?Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z @ 0x180350470 (-Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z.c)
 *     ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z @ 0x180360490 (-UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1803986B0 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?UnregisterForWindowSnappingEvents@CShellSnapComponent@@UEAAJK@Z @ 0x1803A0090 (-UnregisterForWindowSnappingEvents@CShellSnapComponent@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJK@Z @ 0x1803A8640 (-UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z @ 0x1803DA920 (-UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1803DA960 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B9185 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x1800B919D (AcquireSRWLockExclusive_0.c)
 *     memmove_0 @ 0x1800BA7CB (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITRegistrationList::Unregister(RTL_SRWLOCK *this, int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rbp
  void *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rbx
  _BYTE *v9; // rdx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = -2147024809;
  AcquireSRWLockExclusive_0(this + 1);
  Ptr = this[3].Ptr;
  v6 = 0LL;
  if ( Ptr )
  {
    while ( 1 )
    {
      v7 = *((_QWORD *)this[2].Ptr + (_QWORD)v6);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) == a2 )
        break;
      v6 = (char *)v6 + 1;
      if ( v6 >= Ptr )
        goto LABEL_12;
    }
    v8 = *((_QWORD *)this[2].Ptr + (_QWORD)v6);
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*((_QWORD *)this[2].Ptr + (_QWORD)v6));
      v12 = 0LL;
      v11 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    if ( v6 < this[3].Ptr )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this[2].Ptr + (_QWORD)v6);
      v9 = this[3].Ptr;
      if ( v6 != v9 - 1 )
      {
        memmove_0(
          (char *)this[2].Ptr + 8 * (_QWORD)v6,
          (char *)this[2].Ptr + 8 * (_QWORD)v6 + 8,
          8 * (v9 - (_BYTE *)v6) - 8);
        v9 = this[3].Ptr;
      }
      this[3].Ptr = v9 - 1;
    }
    v4 = 0;
  }
LABEL_12:
  ReleaseSRWLockExclusive_0(this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
