/*
 * XREFs of ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UEAAXJ@Z @ 0x180386790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     WPP_SF_ @ 0x18016EB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 */

void __fastcall ProjectCharmSession::OnDeviceUninstallAttemptDone(ProjectCharmSession *this, int a2)
{
  WPARAM v2; // rdi
  PVOID *v4; // rcx
  HWND v5; // rax
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v6, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, v2);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 20) )
  {
    v5 = (HWND)*((_QWORD *)this + 20);
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
    {
      WPP_SF_((__int64)v4[12], 0x1Du, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
      v5 = (HWND)*((_QWORD *)this + 20);
    }
    PostMessageW(v5, 0x441u, v2, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
}
