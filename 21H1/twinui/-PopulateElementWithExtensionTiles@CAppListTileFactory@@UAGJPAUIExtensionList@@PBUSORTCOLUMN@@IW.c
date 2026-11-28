/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@PBUSORTCOLUMN@@IW4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B43A4 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVE.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x102B45A4 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z @ 0x103DC065 (-MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z.c)
 */

int __thiscall CAppListTileFactory::PopulateElementWithExtensionTiles(
        void *this,
        int a2,
        int a3,
        int a4,
        struct IExtensionList *a5,
        int a6,
        int a7)
{
  int v7; // ecx
  int v8; // esi
  unsigned int v10; // [esp+0h] [ebp-28h]
  struct IObjectArray **v11; // [esp+4h] [ebp-24h]
  SORTCOLUMN v12; // [esp+10h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, 1, &v12.propkey.fmtid.Data2);
  v12.propkey.fmtid.Data1 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v12);
  v8 = MapExtensionsToAppItemsSorted(a5, &v12, v10, v11);
  if ( v8 >= 0 )
    v8 = CAppListTileFactory::_PopulateElementWithExtensionTiles(a2 - 4, v12.propkey.fmtid.Data1, a6, a7);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v7, 1, &v12.propkey.fmtid.Data2);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v12);
  return v8;
}
