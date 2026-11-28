/*
 * XREFs of ?IsPPIEdition@@YG_NXZ @ 0x6998A641
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _SHOpenFolderAndSelectItems@16 @ 0x69A75220 (_SHOpenFolderAndSelectItems@16.c)
 * Callees:
 *     <none>
 */

bool __stdcall IsPPIEdition()
{
  DWORD v0; // eax

  v0 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v0 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  return v0 == 119;
}
