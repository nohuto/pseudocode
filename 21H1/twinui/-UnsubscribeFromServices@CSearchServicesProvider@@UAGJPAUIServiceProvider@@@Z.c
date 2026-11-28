/*
 * XREFs of ?UnsubscribeFromServices@CSearchServicesProvider@@UAGJPAUIServiceProvider@@@Z @ 0x103586C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSearchServicesProvider::UnsubscribeFromServices(
        CSearchServicesProvider *this,
        struct IServiceProvider *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 11);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, struct IServiceProvider *))(*(_DWORD *)v2 + 24))(
      *(_DWORD *)(*(_DWORD *)v2 + 24),
      v2,
      a2);
    IUnknown_SetSite(*((IUnknown **)this + 11), 0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 11);
  }
  return 0;
}
