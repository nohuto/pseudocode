/*
 * XREFs of ?OnCurrentMiracastConnectionChanged@ProjectCharmSession@@UAGXXZ @ 0x10373F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

void __stdcall ProjectCharmSession::OnCurrentMiracastConnectionChanged(ProjectCharmSession *this)
{
  PVOID *v1; // eax
  HWND v2; // ecx
  LPARAM v3; // [esp+0h] [ebp-10h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  v1 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      21,
      (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
    v1 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 25) )
  {
    v2 = (HWND)*((_DWORD *)this + 25);
    if ( v1 != &WPP_GLOBAL_Control && ((_BYTE)v1[27] & 1) != 0 && *((_BYTE *)v1 + 105) >= 4u )
    {
      WPP_SF_(22, (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, (int)v1[24], (int)v1[25]);
      v2 = (HWND)*((_DWORD *)this + 25);
    }
    PostMessageW(v2, 0x43Fu, 0LL, v3);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
