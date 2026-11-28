/*
 * XREFs of ?DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z @ 0x69C07A28
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AAEXK@Z @ 0x69C089B8 (-_AddDescriptionToDataObject@CFSDropTarget@@AAEXK@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z @ 0x69C08E8B (-_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z @ 0x69C09AD8 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AAEHXZ @ 0x69C0A5E3 (-_IsSlowTarget@CFSDropTarget@@AAEHXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge DisplayNameOfFolder@<eax>(
        IBindCtx_vtbl *a1@<edx>,
        IUnknown *a2@<ecx>,
        LPWSTR pszBuf,
        unsigned int a4,
        unsigned __int16 *a5,
        int a6)
{
  HRESULT v7; // esi
  unsigned int v9; // [esp+0h] [ebp-18h]
  unsigned int *v10; // [esp+4h] [ebp-14h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-8h] BYREF

  *pszBuf = 0;
  v7 = SHGetIDListFromObject(a2, &ppidl);
  if ( v7 >= 0 )
  {
    v7 = SHGetNameAndFlagsW(a1, ppidl, pszBuf, 0x104u, 0, v9, v10);
    CoTaskMemFree(ppidl);
  }
  return v7;
}
