/*
 * XREFs of ?OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UEAAXXZ @ 0x1803866C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     WPP_SF_ @ 0x18016EB1C (WPP_SF_.c)
 */

void __fastcall ProjectCharmSession::OnCurrentMiracastConnectionChanged(ProjectCharmSession *this)
{
  PVOID *v2; // rcx
  HWND v3; // rax
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v4, (_RTL_CRITICAL_SECTION *)((char *)this + 64));
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x15u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 22) )
  {
    v3 = (HWND)*((_QWORD *)this + 22);
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
    {
      WPP_SF_((__int64)v2[12], 0x16u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
      v3 = (HWND)*((_QWORD *)this + 22);
    }
    PostMessageW(v3, 0x43Fu, 0LL, 0LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
}
