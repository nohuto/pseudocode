/*
 * XREFs of ?GetProvider@CSyncStatusProviderInfo@@ABEJPAPAUISyncStatusProvider@@@Z @ 0x698D3B89
 * Callers:
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x698D3B20 (-GetSyncStatus@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

HRESULT __thiscall CSyncStatusProviderInfo::GetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider **a2)
{
  HRESULT Instance; // edi
  int v4; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  Instance = -2147467259;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (char *)this + 1620);
  v4 = *((_DWORD *)this + 404);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v4 )
  {
    lpCriticalSection = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&lpCriticalSection);
    lpCriticalSection = 0;
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0,
                 1u,
                 &_GUID_00000146_0000_0000_c000_000000000046,
                 (LPVOID *)&lpCriticalSection);
    if ( Instance >= 0 )
      Instance = ((int (__thiscall *)(DWORD, LPCRITICAL_SECTION, int, GUID *, struct ISyncStatusProvider **))lpCriticalSection->DebugInfo->ContentionCount)(
                   lpCriticalSection->DebugInfo->ContentionCount,
                   lpCriticalSection,
                   v4,
                   &_GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
                   a2);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&lpCriticalSection);
  }
  return Instance;
}
