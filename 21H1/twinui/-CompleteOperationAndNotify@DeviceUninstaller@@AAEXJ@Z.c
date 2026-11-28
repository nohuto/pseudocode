/*
 * XREFs of ?CompleteOperationAndNotify@DeviceUninstaller@@AAEXJ@Z @ 0x10375CCD
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a68b7b694a63c77fcc33f08f314d682___::Run @ 0x10375DB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4a68b7b694a63c77fcc33f08f314d682___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_700512d757193e2f43709634c7314ae4___::Run @ 0x10375DD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_700512d757193e2f43709634c7314ae4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 */

void __thiscall DeviceUninstaller::CompleteOperationAndNotify(DeviceUninstaller *this, int a2)
{
  int v3; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  v5 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 28));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      0x15u,
      &WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      *((const unsigned __int16 **)this + 13),
      a2);
  }
  if ( *((_DWORD *)this + 16) )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v5, (int *)this + 16);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 16);
    v3 = v5;
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  (*(void (__thiscall **)(_DWORD, DeviceUninstaller *))(*(_DWORD *)this + 12))(*(_DWORD *)(*(_DWORD *)this + 12), this);
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sd(
        0x16u,
        &WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        *((const unsigned __int16 **)this + 13),
        a2);
    }
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, a2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
}
