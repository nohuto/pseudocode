/*
 * XREFs of ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180385E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016EB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803852EC (WPP_SF_q.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x180386058 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x180386F3C (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x180386F74 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 */

__int64 __fastcall ProjectCharmSession::ConnectUI(ProjectCharmSession *this, HWND a2)
{
  PVOID *v4; // rcx
  HWND v5; // rax
  int v6; // esi
  int v7; // eax
  __int64 v8; // rbx
  struct IMiracastConnection *v10; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v11, (_RTL_CRITICAL_SECTION *)((char *)this + 72));
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, &WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, a2);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = (HWND)*((_QWORD *)this + 23);
  if ( a2 == v5 )
  {
    v6 = -2147483634;
  }
  else
  {
    if ( v5 )
    {
      if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        WPP_SF_((__int64)v4[12], 0x10u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
      ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
      ProjectCharmSession::ShutdownDeviceUninstaller(this);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 104LL))(*((_QWORD *)this + 15));
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 96LL))(*((_QWORD *)this + 15));
    v6 = v7;
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x11u,
          (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
          v7);
      }
    }
    else
    {
      v10 = 0LL;
      *((_QWORD *)this + 23) = a2;
      v8 = *((_QWORD *)this + 15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      (*(void (__fastcall **)(__int64, struct IMiracastConnection **))(*(_QWORD *)v8 + 56LL))(v8, &v10);
      if ( v10 )
      {
        ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
        v6 = MiracastConnectionEventHwndForwarder::CreateAndAttach(
               v10,
               *((HWND *)this + 23),
               (struct IMiracastConnectionEventHwndForwarder **)this + 24);
      }
      if ( v6 < 0 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 104LL))(*((_QWORD *)this + 15));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    if ( v6 < 0 )
    {
      *((_QWORD *)this + 23) = 0LL;
      ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  return (unsigned int)v6;
}
