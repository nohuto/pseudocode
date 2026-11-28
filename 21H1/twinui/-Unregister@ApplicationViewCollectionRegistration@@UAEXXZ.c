/*
 * XREFs of ?Unregister@ApplicationViewCollectionRegistration@@UAEXXZ @ 0x1038E270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall ApplicationViewCollectionRegistration::Unregister(ApplicationViewCollectionRegistration *this)
{
  int v2; // edx

  *((_DWORD *)this + 3) = 0;
  v2 = *((_DWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 16))(
      *(_DWORD *)(*(_DWORD *)v2 + 16),
      v2,
      *((_DWORD *)this + 4));
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 5);
    *((_DWORD *)this + 4) = 0;
  }
}
