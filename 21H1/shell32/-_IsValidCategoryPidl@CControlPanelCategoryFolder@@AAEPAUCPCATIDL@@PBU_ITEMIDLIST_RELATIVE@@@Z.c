/*
 * XREFs of ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AAEPAUCPCATIDL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69966007
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A7FF0 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698AA730 (-GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIA.c)
 *     ?GetUIObjectOf@CControlPanelCategoryFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x698E3FA0 (-GetUIObjectOf@CControlPanelCategoryFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAP.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69978340 (-BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@P.c)
 * Callees:
 *     <none>
 */

struct CPCATIDL *__thiscall CControlPanelCategoryFolder::_IsValidCategoryPidl(
        CControlPanelCategoryFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2)
{
  int v2; // ecx

  v2 = 0;
  if ( a2 && *(_WORD *)a2 && *((_DWORD *)a2 + 1) == 970858884 && *((_WORD *)a2 + 1) == 1 && *((_DWORD *)a2 + 2) < 0xCu )
    return a2;
  return (struct CPCATIDL *)v2;
}
