/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B43A4 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVE.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x102B45A4 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z @ 0x103DC065 (-MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z.c)
 */

int __thiscall CAppListTileFactory::PopulateElementWithExtensionTiles(void *this, int a2, int a3, int a4, int a5)
{
  int v5; // ecx
  int v6; // esi
  unsigned int v8; // [esp+0h] [ebp-24h]
  struct IObjectArray **v9; // [esp+4h] [ebp-20h]
  struct SORTCOLUMN v10; // [esp+Ch] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, 1, &v10.propkey.fmtid.Data2);
  v10.propkey.fmtid.Data1 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
  v6 = MapExtensionsToAppItemsSorted(0, &v10, v8, v9);
  if ( v6 >= 0 )
    v6 = CAppListTileFactory::_PopulateElementWithExtensionTiles(a2 - 4, v10.propkey.fmtid.Data1, a4, a5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, 1, &v10.propkey.fmtid.Data2);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
  return v6;
}
