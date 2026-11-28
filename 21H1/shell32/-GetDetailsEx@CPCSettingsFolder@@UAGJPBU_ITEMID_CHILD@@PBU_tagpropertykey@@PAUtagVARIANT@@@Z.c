/*
 * XREFs of ?GetDetailsEx@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AA8200
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AA831D (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIS_ea_69AA831D.c)
 */

int __stdcall CPCSettingsFolder::GetDetailsEx(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        VARIANT *pVar)
{
  return CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(pVar);
}
