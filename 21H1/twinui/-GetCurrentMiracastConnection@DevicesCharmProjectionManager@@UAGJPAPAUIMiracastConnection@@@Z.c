/*
 * XREFs of ?GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UAGJPAPAUIMiracastConnection@@@Z @ 0x10371620
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall DevicesCharmProjectionManager::GetCurrentMiracastConnection(
        DevicesCharmProjectionManager *this,
        struct IMiracastConnection **a2)
{
  int v2; // edi
  _DWORD **v3; // ecx
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  *a2 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &lpCriticalSection,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( *((_BYTE *)this + 44) )
  {
    v2 = -2147483634;
  }
  else
  {
    v3 = (_DWORD **)*((_DWORD *)this + 14);
    if ( v3 )
      ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IMiracastConnection **))**v3)(
        **v3,
        v3,
        &_GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
        a2);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
