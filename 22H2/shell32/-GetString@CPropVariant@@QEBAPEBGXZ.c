/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x180291660
 * Callers:
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802912A0 (-GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180293DA0 (-_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180357FA0 (-v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     GetUrlTargetForItem @ 0x1804C164C (GetUrlTargetForItem.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804CB4F0 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CPropVariant::GetString(CPropVariant *this)
{
  const unsigned __int16 *result; // rax

  if ( *(_WORD *)this == 31 )
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  result = &pszStart;
  if ( *((_QWORD *)this + 1) )
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  return result;
}
