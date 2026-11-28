/*
 * XREFs of ?OnDeviceUninstallAttemptDone@ProjectCharmSession@@UAGXJ@Z @ 0x10374020
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

void __stdcall ProjectCharmSession::OnDeviceUninstallAttemptDone(ProjectCharmSession *this, unsigned int wParam)
{
  PVOID *v2; // eax
  HWND v3; // ecx
  LPARAM v4; // [esp+0h] [ebp-10h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 28));
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      28,
      (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      wParam);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 23) )
  {
    v3 = (HWND)*((_DWORD *)this + 23);
    if ( v2 != &WPP_GLOBAL_Control && ((_BYTE)v2[27] & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
    {
      WPP_SF_(29, (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, (int)v2[24], (int)v2[25]);
      v3 = (HWND)*((_DWORD *)this + 23);
    }
    PostMessageW(v3, 0x441u, wParam, v4);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
