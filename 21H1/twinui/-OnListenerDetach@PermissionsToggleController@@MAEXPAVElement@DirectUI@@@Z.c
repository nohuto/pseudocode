/*
 * XREFs of ?OnListenerDetach@PermissionsToggleController@@MAEXPAVElement@DirectUI@@@Z @ 0x10401C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall PermissionsToggleController::OnListenerDetach(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2)
{
  if ( this )
  {
    *(_DWORD *)this = &PermissionsToggleController::`vftable';
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 1);
    operator delete(this);
  }
}
