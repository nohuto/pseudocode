/*
 * XREFs of ?Invoke@DevicesCharmProjectionManagerEventHandlerAdapter@@UAGJXZ @ 0x103719D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall DevicesCharmProjectionManagerEventHandlerAdapter::Invoke(
        DevicesCharmProjectionManagerEventHandlerAdapter *this)
{
  void *v1; // esi
  int v2; // eax
  void *v4; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  v4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  if ( *((_DWORD *)this + 7) )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           (DevicesCharmProjectionManagerEventHandlerAdapter *)((char *)this + 28),
           &_GUID_96466650_5aa4_4148_9851_4001554daae8,
           &v4);
    v1 = v4;
  }
  else
  {
    v4 = 0;
    v2 = -2147024809;
  }
  if ( v2 >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v1 + 12))(*(_DWORD *)(*(_DWORD *)v1 + 12), v1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  return 0;
}
