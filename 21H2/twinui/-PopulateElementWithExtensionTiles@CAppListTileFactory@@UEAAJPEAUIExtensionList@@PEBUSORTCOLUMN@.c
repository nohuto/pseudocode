/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180297DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180069310 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802983E0 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18029863C (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18040C678 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithExtensionTiles(
        __int64 a1,
        struct IExtensionList *a2,
        const struct SORTCOLUMN *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r8
  struct IObjectArray *v14; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &AppList_PopulateElementWithExtensionTiles_Start, a3, 1LL, v15);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v14);
  v11 = MapExtensionsToAppItemsSorted(a2, a3, a4, &v14);
  if ( v11 >= 0 )
    v11 = CAppListTileFactory::_PopulateElementWithExtensionTiles(a1 - 8, v14, a5, a6);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v10, &AppList_PopulateElementWithExtensionTiles_Stop, v12, 1LL, v15);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v11;
}
