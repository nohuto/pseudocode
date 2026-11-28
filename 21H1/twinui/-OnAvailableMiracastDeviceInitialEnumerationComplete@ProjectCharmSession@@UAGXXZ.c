/*
 * XREFs of ?OnAvailableMiracastDeviceInitialEnumerationComplete@ProjectCharmSession@@UAGXXZ @ 0x10373E00
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

void __stdcall ProjectCharmSession::OnAvailableMiracastDeviceInitialEnumerationComplete(_RTL_CRITICAL_SECTION *this)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // esi
  HWND v2; // ecx
  LPARAM v3; // [esp+0h] [ebp-10h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, this + 1);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      26,
      (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  DebugInfo = this[3].DebugInfo;
  BYTE5(this[2].SpinCount) = 1;
  if ( DebugInfo )
  {
    v2 = (HWND)DebugInfo;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        27,
        (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
      v2 = (HWND)this[3].DebugInfo;
    }
    PostMessageW(v2, 0x43Du, 0LL, v3);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
