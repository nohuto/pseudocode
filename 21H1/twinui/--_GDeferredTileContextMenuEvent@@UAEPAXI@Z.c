/*
 * XREFs of ??_GDeferredTileContextMenuEvent@@UAEPAXI@Z @ 0x101BC8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

DeferredTileContextMenuEvent *__thiscall DeferredTileContextMenuEvent::`scalar deleting destructor'(
        DeferredTileContextMenuEvent *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 15);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
  *((_DWORD *)this + 6) = &pplx::details::_Chore::`vftable';
  *(_DWORD *)this = &pplx::details::_Chore::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
