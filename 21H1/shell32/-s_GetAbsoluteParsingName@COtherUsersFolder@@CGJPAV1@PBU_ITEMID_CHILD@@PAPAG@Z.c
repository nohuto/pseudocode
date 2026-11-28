/*
 * XREFs of ?s_GetAbsoluteParsingName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B6AD80
 * Callers:
 *     ?GetDisplayNameOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B68E10 (-GetDisplayNameOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ?_GetAbsoluteName@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@KPAPAG@Z @ 0x69B6A3C7 (-_GetAbsoluteName@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@KPAPAG@Z.c)
 */

HRESULT __stdcall COtherUsersFolder::s_GetAbsoluteParsingName(
        LPCITEMIDLIST *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  return COtherUsersFolder::_GetAbsoluteName(a1, (const ITEMIDLIST *)a2, (enum CPVIEW)0x8000, a3);
}
