/*
 * XREFs of ?DisconnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_q@20 @ 0x10372E6F (_WPP_SF_q@20.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AAEXXZ @ 0x1037458B (-ShutdownDeviceUninstaller@ProjectCharmSession@@AAEXXZ.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AAEXXZ @ 0x103745B3 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AAEXXZ.c)
 */

int __stdcall ProjectCharmSession::DisconnectUI(ProjectCharmSession *this, HWND a2)
{
  int v2; // esi
  int v3; // eax
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 40));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(0x12u, &WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, *((_QWORD *)WPP_GLOBAL_Control + 12), (char)a2);
  }
  v2 = 0;
  if ( *((HWND *)this + 26) == a2 )
  {
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    *((_DWORD *)this + 26) = 0;
    ProjectCharmSession::ShutdownDeviceUninstaller(this);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 32))(
      *(_DWORD *)(**((_DWORD **)this + 17) + 32),
      *((_DWORD *)this + 17));
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 52))(
           *(_DWORD *)(**((_DWORD **)this + 17) + 52),
           *((_DWORD *)this + 17));
    v2 = v3;
    if ( v3 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        19,
        (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v3);
    }
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
