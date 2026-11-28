/*
 * XREFs of ?PopupDismissed@CAppCrusher@@UAGXH@Z @ 0x101B2160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __stdcall CAppCrusher::PopupDismissed(CAppCrusher *this, int a2)
{
  IUnknown **v2; // edi

  v2 = (IUnknown **)((char *)this + 144);
  if ( *((_DWORD *)this + 36) )
  {
    IUnknown_SetSite(*v2, 0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 30);
    *((_DWORD *)this + 33) = 0;
    *((_DWORD *)this + 34) = 0;
    *((_BYTE *)this + 140) = 0;
    *((_DWORD *)this + 31) = 10;
    *((_DWORD *)this + 32) = 11;
  }
}
