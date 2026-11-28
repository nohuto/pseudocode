/*
 * XREFs of ?Invoke@?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@UAGJXZ @ 0x103718F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0>::Invoke(
        int a1)
{
  void *v1; // esi
  int v2; // eax
  int v3; // edi
  void *v5; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  if ( *(_DWORD *)(a1 + 28) )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)(a1 + 28),
           &_GUID_8813377b_4451_440f_ac11_80a44c9e049c,
           &v5);
    v1 = v5;
    v3 = v2;
  }
  else
  {
    v5 = 0;
    v3 = -2147024809;
  }
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v1 + 12))(*(_DWORD *)(*(_DWORD *)v1 + 12), v1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return v3;
}
