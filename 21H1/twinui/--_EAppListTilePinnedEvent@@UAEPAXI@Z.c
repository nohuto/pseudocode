/*
 * XREFs of ??_EAppListTilePinnedEvent@@UAEPAXI@Z @ 0x102B4950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

AppListTilePinnedEvent *__thiscall AppListTilePinnedEvent::`vector deleting destructor'(
        AppListTilePinnedEvent *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  *(_DWORD *)this = &pplx::details::_Chore::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
