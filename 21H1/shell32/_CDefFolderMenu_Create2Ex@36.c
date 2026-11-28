/*
 * XREFs of _CDefFolderMenu_Create2Ex@36 @ 0x69A78452
 * Callers:
 *     ?CreateViewObject@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x698F2DF0 (-CreateViewObject@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     _CDefFolderMenu_Create2@36 @ 0x69A783D0 (_CDefFolderMenu_Create2@36.c)
 *     _SHELL32_CDefFolderMenu_Create2Ex@36 @ 0x69AD4390 (_SHELL32_CDefFolderMenu_Create2Ex@36.c)
 *     _CDrivesContextMenu_Create@20 @ 0x69ADD014 (_CDrivesContextMenu_Create@20.c)
 *     ?CreateViewObject@CCommonPlaceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B10EE0 (-CreateViewObject@CCommonPlaceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C24010 (-CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 */

HRESULT __fastcall CDefFolderMenu_Create2Ex(
        const ITEMIDLIST *a1,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        UINT a7,
        const HKEY *a8,
        void **ppv)
{
  DEFCONTEXTMENU pdcm; // [esp+0h] [ebp-24h] BYREF

  pdcm.punkAssociationInfo = 0;
  pdcm.pcmcb = a6;
  pdcm.psf = a5;
  pdcm.cidl = a3;
  pdcm.apidl = a4;
  pdcm.cKeys = a7;
  pdcm.aKeys = a8;
  pdcm.hwnd = a2;
  pdcm.pidlFolder = a1;
  return SHCreateDefaultContextMenu(&pdcm, &_GUID_000214e4_0000_0000_c000_000000000046, ppv);
}
