/*
 * XREFs of ?s_GetAbsoluteFriendlyName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B6AD60
 * Callers:
 *     ?GetDisplayNameOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B68E10 (-GetDisplayNameOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ?_GetAbsoluteName@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@KPAPAG@Z @ 0x69B6A3C7 (-_GetAbsoluteName@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@KPAPAG@Z.c)
 */

HRESULT __stdcall COtherUsersFolder::s_GetAbsoluteFriendlyName(
        LPCITEMIDLIST *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  return COtherUsersFolder::_GetAbsoluteName(a1, (const ITEMIDLIST *)a2, (enum CPVIEW)49152, a3);
}
