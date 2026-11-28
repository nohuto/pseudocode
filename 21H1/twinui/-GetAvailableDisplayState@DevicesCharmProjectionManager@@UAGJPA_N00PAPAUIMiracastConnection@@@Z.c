/*
 * XREFs of ?GetAvailableDisplayState@DevicesCharmProjectionManager@@UAGJPA_N00PAPAUIMiracastConnection@@@Z @ 0x103714B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall DevicesCharmProjectionManager::GetAvailableDisplayState(
        DevicesCharmProjectionManager *this,
        bool *a2,
        bool *a3,
        bool *a4,
        struct IMiracastConnection **a5)
{
  int v5; // edi
  struct IMiracastConnection *v6; // ecx
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-8h] BYREF
  struct IMiracastConnection *v9; // [esp+10h] [ebp-4h] BYREF

  v5 = 0;
  *a5 = 0;
  v9 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &lpCriticalSection,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( *((_BYTE *)this + 44) )
  {
    v5 = -2147483634;
  }
  else
  {
    *a4 = *((_BYTE *)this + 47);
    *a2 = *((_BYTE *)this + 45);
    *a3 = *((_BYTE *)this + 46);
    if ( !*((_DWORD *)this + 14)
      || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9),
          v5 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this + 14))(
                 ***((_DWORD ***)this + 14),
                 *((_DWORD *)this + 14),
                 &_GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                 (int *)&v9),
          v5 >= 0) )
    {
      v6 = v9;
      v9 = 0;
      *a5 = v6;
    }
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v5;
}
