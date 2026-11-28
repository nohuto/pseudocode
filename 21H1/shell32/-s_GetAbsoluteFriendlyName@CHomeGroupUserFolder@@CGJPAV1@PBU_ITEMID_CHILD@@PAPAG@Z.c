/*
 * XREFs of ?s_GetAbsoluteFriendlyName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69C63B10
 * Callers:
 *     ?GetDisplayNameOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69C623F0 (-GetDisplayNameOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ?_GetAbsoluteName@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@KPAPAG@Z @ 0x69C63577 (-_GetAbsoluteName@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@KPAPAG@Z.c)
 */

HRESULT __stdcall CHomeGroupUserFolder::s_GetAbsoluteFriendlyName(
        LPCITEMIDLIST *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  return CHomeGroupUserFolder::_GetAbsoluteName(a1, (const ITEMIDLIST *)a2, (enum CPVIEW)49152, a3);
}
