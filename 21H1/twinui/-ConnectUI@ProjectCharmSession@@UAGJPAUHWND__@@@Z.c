/*
 * XREFs of ?ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_q@20 @ 0x10372E6F (_WPP_SF_q@20.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SGJPAUIMiracastConnection@@PAUHWND__@@PAPAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x10373AE3 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SGJPAUIMiracastConnection@@PAUHWND__@@PAP.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AAEXXZ @ 0x1037458B (-ShutdownDeviceUninstaller@ProjectCharmSession@@AAEXXZ.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AAEXXZ @ 0x103745B3 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AAEXXZ.c)
 */

int __stdcall ProjectCharmSession::ConnectUI(ProjectCharmSession *this, HWND a2)
{
  PVOID *v2; // eax
  int v3; // ebx
  int v4; // esi
  HWND v6; // [esp+0h] [ebp-14h]
  struct IMiracastConnectionEventHwndForwarder **v7; // [esp+4h] [ebp-10h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 40));
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(0xFu, &WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, *((_QWORD *)WPP_GLOBAL_Control + 12), (char)a2);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 == *((HWND *)this + 26) )
  {
    v3 = -2147483634;
  }
  else
  {
    if ( *((_DWORD *)this + 26) )
    {
      if ( v2 != &WPP_GLOBAL_Control && ((_BYTE)v2[27] & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
        WPP_SF_(16, (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, (int)v2[24], (int)v2[25]);
      ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
      ProjectCharmSession::ShutdownDeviceUninstaller(this);
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 52))(
        *(_DWORD *)(**((_DWORD **)this + 17) + 52),
        *((_DWORD *)this + 17));
    }
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 48))(
           *(_DWORD *)(**((_DWORD **)this + 17) + 48),
           *((_DWORD *)this + 17));
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          17,
          (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          v3);
      }
    }
    else
    {
      v9 = 0;
      v4 = *((_DWORD *)this + 17);
      *((_DWORD *)this + 26) = a2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 28))(*(_DWORD *)(*(_DWORD *)v4 + 28), v4, &v9);
      if ( v9 )
      {
        ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 27);
        v3 = MiracastConnectionEventHwndForwarder::CreateAndAttach((ProjectCharmSession *)((char *)this + 108), v6, v7);
      }
      if ( v3 < 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 52))(
          *(_DWORD *)(**((_DWORD **)this + 17) + 52),
          *((_DWORD *)this + 17));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
    if ( v3 < 0 )
    {
      *((_DWORD *)this + 26) = 0;
      ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    }
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v3;
}
