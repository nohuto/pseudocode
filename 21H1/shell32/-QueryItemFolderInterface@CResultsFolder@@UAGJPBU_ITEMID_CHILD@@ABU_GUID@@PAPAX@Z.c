/*
 * XREFs of ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30
 * Callers:
 *     ?BindToObject@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB2110 (-BindToObject@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetAttributesOf@CResultsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BB26F0 (-GetAttributesOf@CResultsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BB28D0 (-GetDetailsEx@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69BB2AB0 (-GetDisplayNameOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetIconOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAH@Z @ 0x69BB2C00 (-GetIconOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?GetOverlayIndex@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69BB2D50 (-GetOverlayIndex@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BB2E50 (-GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?SetNameOf@CResultsFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69BB3FB0 (-SetNameOf@CResultsFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z.c)
 * Callees:
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_FolderIDListFromIDList@CResultsFolder@@CGJPBU_ITEMID_CHILD@@PAPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB43B5 (-_FolderIDListFromIDList@CResultsFolder@@CGJPBU_ITEMID_CHILD@@PAPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z @ 0x69BB4476 (-_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z.c)
 *     ?_InterfaceFromRFI@CResultsFolder@@AAEJPAURESULT_FOLDER_ITEM@@ABU_GUID@@PAPAX@Z @ 0x69BB45A7 (-_InterfaceFromRFI@CResultsFolder@@AAEJPAURESULT_FOLDER_ITEM@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CResultsFolder::QueryItemFolderInterface(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *riid,
        void **ppv)
{
  int v4; // edi
  void **Ptr; // eax
  CResultsFolder *v6; // ecx
  INT_PTR v8; // [esp-4h] [ebp-14h]
  const struct _ITEMID_CHILD *v9; // [esp+0h] [ebp-10h]
  const struct _ITEMID_CHILD *v10; // [esp+0h] [ebp-10h]
  const struct _ITEMIDLIST_ABSOLUTE **v11; // [esp+4h] [ebp-Ch]
  const ITEMIDLIST *pidl; // [esp+Ch] [ebp-4h]

  *ppv = 0;
  v4 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  LODWORD(v8) = CResultsFolder::_GetFolderIndex(v9);
  Ptr = (void **)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v8);
  if ( Ptr )
    v4 = CResultsFolder::_InterfaceFromRFI(v6, Ptr, riid, ppv);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( v4 < 0 )
  {
    v4 = CResultsFolder::_FolderIDListFromIDList(v10, v11);
    if ( v4 >= 0 )
      return SHBindToObject(0, pidl, 0, riid, ppv);
  }
  return v4;
}
