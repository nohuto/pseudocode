/*
 * XREFs of ?s_GetDisplayName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69C63B50
 * Callers:
 *     ?GetDisplayNameOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69C623F0 (-GetDisplayNameOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ?_GetString@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69C6373F (-_GetString@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z.c)
 */

HRESULT __stdcall CHomeGroupUserFolder::s_GetDisplayName(
        struct CHomeGroupUserFolder *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  return CHomeGroupUserFolder::_GetString(a1, a2, &PKEY_ItemNameDisplay, a3);
}
