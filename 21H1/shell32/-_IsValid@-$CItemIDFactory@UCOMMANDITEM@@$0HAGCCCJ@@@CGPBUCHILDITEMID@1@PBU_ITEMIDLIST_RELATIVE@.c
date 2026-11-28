/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698C7B4A
 * Callers:
 *     ?_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x698C7A52 (-_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?CompareIDs@CCommandFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BBD920 (-CompareIDs@CCommandFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BBDFD7 (-GetPropertyFromIDList@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBU_ITEMIDLIST_RELATIVE@@AB.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__thiscall CItemIDFactory<COMMANDITEM,117842473>::_IsValid(unsigned __int16 *this)
{
  unsigned int v1; // eax

  if ( this
    && (v1 = *this, (unsigned __int16)v1 >= 0x26u)
    && *(_DWORD *)(this + 3) == 117842473
    && v1 >= (unsigned int)this[5] + 38 )
  {
    return this;
  }
  else
  {
    return 0;
  }
}
