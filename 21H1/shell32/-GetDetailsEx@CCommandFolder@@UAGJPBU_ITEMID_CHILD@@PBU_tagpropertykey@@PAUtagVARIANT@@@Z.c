/*
 * XREFs of ?GetDetailsEx@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BBDD50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BBE03E (-GetPropertyFromIDList@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBU_ITEMIDLIST__ea_69BBE03E.c)
 */

int __stdcall CCommandFolder::GetDetailsEx(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        VARIANT *pVar)
{
  return CItemIDFactory<COMMANDITEM,117842473>::GetPropertyFromIDList(pVar);
}
