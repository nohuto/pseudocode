/*
 * XREFs of ??_EApplicationViewCollectionRegistration@@UEAAPEAXI@Z @ 0x1803A5850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

ApplicationViewCollectionRegistration *__fastcall ApplicationViewCollectionRegistration::`vector deleting destructor'(
        ApplicationViewCollectionRegistration *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
