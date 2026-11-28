/*
 * XREFs of _SHCreateDefaultExtractIcon@8 @ 0x69955A60
 * Callers:
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AAEJW4tagCPCAT@@ABU_GUID@@PAPAX@Z @ 0x698E4000 (-_GetCategoryIcon@CControlPanelCategoryFolder@@AAEJW4tagCPCAT@@ABU_GUID@@PAPAX@Z.c)
 *     _SHCreateFileExtractIconW@16 @ 0x69A74910 (_SHCreateFileExtractIconW@16.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AAEJPBGHABU_GUID@@PAPAX@Z @ 0x69AAA73C (-_LoadIcon@CPCSettingsFolder@@AAEJPBGHABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B14360 (-GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BBE150 (-GetUIObjectOf@CCommandFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69CBAB00 (-GetUIObjectOf@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?QueryInterface@CExtractIcon@@UAGJABU_GUID@@PAPAX@Z @ 0x69955AC0 (-QueryInterface@CExtractIcon@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0CExtractIcon@@QAE@XZ @ 0x69955AF5 (--0CExtractIcon@@QAE@XZ.c)
 *     ?Release@CExtractIconBase@@UAGKXZ @ 0x69968100 (-Release@CExtractIconBase@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __stdcall SHCreateDefaultExtractIcon(const IID *const riid, void **ppv)
{
  CExtractIcon *v2; // esi
  CExtractIcon *v3; // eax
  CExtractIcon *v4; // edi
  HRESULT Interface; // edi
  size_t v7; // [esp-4h] [ebp-10h]

  v2 = 0;
  *ppv = 0;
  v3 = (CExtractIcon *)operator new(0x34u, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    LODWORD(v7) = 52;
    memset(v3, 0, v7);
    v2 = CExtractIcon::CExtractIcon(v4);
  }
  Interface = -2147024882;
  if ( v2 )
  {
    Interface = CExtractIcon::QueryInterface(v2, (IID *)riid, ppv);
    CExtractIconBase::Release(v2);
  }
  return Interface;
}
