/*
 * XREFs of ?ConnectUI@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1803809E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E65C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3800 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     WPP_SF_ @ 0x18016CBBC (WPP_SF_.c)
 *     WPP_SF_d @ 0x18016CBE8 (WPP_SF_d.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::ConnectUI(DevicesCharmProjectionManager *this)
{
  int v2; // r9d
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &v4,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Cu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  v2 = *((_DWORD *)this + 24) + 1;
  *((_DWORD *)this + 24) = v2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Du, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, v2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return 0LL;
}
