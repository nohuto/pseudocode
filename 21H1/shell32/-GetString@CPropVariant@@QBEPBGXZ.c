/*
 * XREFs of ?GetString@CPropVariant@@QBEPBGXZ @ 0x69AA857F
 * Callers:
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69AA8220 (-GetDisplayNameOf@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69AAA014 (-_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?v_SetValue@CPathPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x69B3F460 (-v_SetValue@CPathPropertyControl@@EAEJPAUIUnknown@@@Z.c)
 *     _GetUrlTargetForItem@8 @ 0x69C5A195 (_GetUrlTargetForItem@8.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C61CF0 (-CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__thiscall CPropVariant::GetString(CPropVariant *this)
{
  const unsigned __int16 *result; // eax

  result = (const unsigned __int16 *)*((_DWORD *)this + 2);
  if ( *(_WORD *)this != 31 && !result )
    return &pszSubIdList;
  return result;
}
