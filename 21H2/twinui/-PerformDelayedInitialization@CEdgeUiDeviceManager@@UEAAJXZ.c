/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ @ 0x1800A0320
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA6D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1801F2F80 (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::PerformDelayedInitialization(CEdgeUiDeviceManager *this)
{
  UINT32 v2; // edi
  unsigned __int64 v4; // rax
  POINTER_DEVICE_INFO *v5; // rax
  POINTER_DEVICE_INFO *v6; // rbx
  UINT32 v7; // ecx
  __int64 v8; // rdx
  UINT32 deviceCount; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  deviceCount = 0;
  if ( (GetPointerDevices(&deviceCount, 0LL) || ResultFromKnownLastError() >= 0) && deviceCount )
  {
    v4 = 1080LL * deviceCount;
    if ( !is_mul_ok(deviceCount, 0x438uLL) )
      v4 = -1LL;
    v5 = (POINTER_DEVICE_INFO *)operator new[](v4, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 && (GetPointerDevices(&deviceCount, v5) || ResultFromKnownLastError() >= 0) )
    {
      v7 = deviceCount;
      if ( deviceCount )
      {
        do
        {
          v8 = v2;
          if ( v6[v8].pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
          {
            CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(
              (CEdgeUiDeviceManager *)((char *)this - 24),
              v6[v8].device);
            v7 = deviceCount;
          }
          ++v2;
        }
        while ( v2 < v7 );
      }
    }
    operator delete(v6);
  }
  return 0LL;
}
