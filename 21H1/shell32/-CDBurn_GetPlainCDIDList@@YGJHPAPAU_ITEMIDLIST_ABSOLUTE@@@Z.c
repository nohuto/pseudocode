/*
 * XREFs of ?CDBurn_GetPlainCDIDList@@YGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A28917
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AAEHXZ @ 0x69A2DAB0 (-_DiscHasFiles@CCDBurn@@AAEHXZ.c)
 *     ?DoFormat@CUdfFormatter@@AAE?AW4DialogResult@CPrepareDiscDialog@@PBGG@Z @ 0x69BFE012 (-DoFormat@CUdfFormatter@@AAE-AW4DialogResult@CPrepareDiscDialog@@PBGG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

int __fastcall CDBurn_GetPlainCDIDList(int a1, _DWORD *a2)
{
  WCHAR pszRoot[4]; // [esp+4h] [ebp-Ch] BYREF

  *a2 = 0;
  PathBuildRootW(pszRoot, a1);
  if ( pszRoot[0] )
    return ILCreateFromPathEx(1, (int)a2, 0);
  else
    return -2147467259;
}
