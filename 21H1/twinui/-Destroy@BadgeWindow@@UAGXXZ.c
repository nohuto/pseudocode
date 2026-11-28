/*
 * XREFs of ?Destroy@BadgeWindow@@UAGXXZ @ 0x1023AF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __stdcall BadgeWindow::Destroy(BadgeWindow *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
  if ( *((_DWORD *)this + 4) )
  {
    DestroyWindow(*((HWND *)this + 4));
    *((_DWORD *)this + 4) = 0;
  }
}
