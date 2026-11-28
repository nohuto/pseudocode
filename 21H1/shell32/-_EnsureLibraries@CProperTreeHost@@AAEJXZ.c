/*
 * XREFs of ?_EnsureLibraries@CProperTreeHost@@AAEJXZ @ 0x698B4147
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ @ 0x698AFBE2 (-_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     _ShouldNavPaneShowLibraries@0 @ 0x698B4170 (_ShouldNavPaneShowLibraries@0.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AAE_NXZ @ 0x698B6474 (-_ShouldShowNavigationRoots@CProperTreeHost@@AAE_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall CProperTreeHost::_EnsureLibraries(CProperTreeHost *this)
{
  int v2; // esi
  void **v4; // edi

  v2 = -2147467259;
  if ( CProperTreeHost::_ShouldShowNavigationRoots(this) )
  {
    if ( ShouldNavPaneShowLibraries() )
    {
      v4 = (void **)((char *)this + 308);
      v2 = 0;
      if ( !*v4 )
      {
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(v4);
        return SHGetKnownFolderItem(
                 &FOLDERID_UsersLibraries,
                 KF_FLAG_DEFAULT,
                 0,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 v4);
      }
    }
  }
  return v2;
}
