/*
 * XREFs of ?_GetIDListForDriveIndex@CCDBurn@@CGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3057E
 * Callers:
 *     ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01 (-_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CGKPAX@Z @ 0x69A2EF90 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

int __fastcall CCDBurn::_GetIDListForDriveIndex(int a1, _DWORD *a2)
{
  int v3; // esi
  WCHAR pszRoot[4]; // [esp+8h] [ebp-Ch] BYREF

  v3 = -2147024809;
  *a2 = 0;
  PathBuildRootW(pszRoot, a1);
  if ( pszRoot[0] )
    return ILCreateFromPathEx(2, (int)a2, 0);
  return v3;
}
