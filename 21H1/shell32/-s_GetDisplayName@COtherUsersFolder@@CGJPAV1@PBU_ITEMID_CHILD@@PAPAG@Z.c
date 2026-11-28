/*
 * XREFs of ?s_GetDisplayName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B6ADA0
 * Callers:
 *     ?GetDisplayNameOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B68E10 (-GetDisplayNameOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ?_GetString@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69B6A6BE (-_GetString@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z.c)
 */

HRESULT __stdcall COtherUsersFolder::s_GetDisplayName(
        struct COtherUsersFolder *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  return COtherUsersFolder::_GetString(a1, a2, &PKEY_ItemNameDisplay, a3);
}
