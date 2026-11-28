/*
 * XREFs of ?ForceAppShutdown@StoreFrontHelper@@AAEJPBG@Z @ 0x103A8CA2
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 */

int __thiscall StoreFrontHelper::ForceAppShutdown(StoreFrontHelper *this, const unsigned __int16 *a2)
{
  LPVOID v2; // edi
  LPVOID ppv; // [esp+8h] [ebp-Ch] BYREF
  LPVOID v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  if ( CoCreateInstance(&CLSID_PackageDebugSettings, 0, 1u, &_GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv) >= 0
    && (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *))(*(_DWORD *)ppv + 28))(
         *(_DWORD *)(*(_DWORD *)ppv + 28),
         ppv,
         a2) >= 0 )
  {
    StoreFrontHelperTelemetry::TraceLoggingInfo("ForceAppShutdown - shut down via PDS: %ws", a2);
  }
  v5 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v5);
  if ( CoCreateInstance(
         &_GUID_6b3b8d23_fa8d_40b9_8dbd_b950333e2c52,
         0,
         0x15u,
         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &v5) >= 0 )
  {
    v6 = 0;
    v2 = v5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v2 + 12))(
           *(_DWORD *)(*(_DWORD *)v2 + 12),
           v2,
           &SID_CentennialLifetimeManager,
           &_GUID_36c8be08_bca4_4431_b5c0_b07bc0baf3c8,
           &v6) >= 0
      && (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *))(*(_DWORD *)v6 + 20))(
           *(_DWORD *)(*(_DWORD *)v6 + 20),
           v6,
           a2) >= 0 )
    {
      StoreFrontHelperTelemetry::TraceLoggingInfo("ForceAppShutdown - shut down via CLM: %ws", a2);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return 0;
}
