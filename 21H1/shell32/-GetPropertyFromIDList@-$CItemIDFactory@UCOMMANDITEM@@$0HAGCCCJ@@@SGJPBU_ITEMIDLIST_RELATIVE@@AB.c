/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BBDFD7
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BBE03E (-GetPropertyFromIDList@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBU_ITEMIDLIST__ea_69BBE03E.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698C7B4A (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@.c)
 */

HRESULT __fastcall CItemIDFactory<COMMANDITEM,117842473>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        const PROPERTYKEY *a2,
        PROPVARIANT *ppropvar)
{
  HRESULT v3; // esi
  unsigned __int16 *v4; // eax
  DWORD v5; // ecx
  const SERIALIZEDPROPSTORAGE *v6; // eax

  v3 = -2147024809;
  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  v4 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a1);
  if ( v4 && v4[5] )
  {
    v5 = v4[5];
    v6 = (const SERIALIZEDPROPSTORAGE *)(v4 + 19);
  }
  else
  {
    v5 = (DWORD)a2;
    v6 = 0;
  }
  if ( v6 )
  {
    v3 = PSGetPropertyFromPropertyStorage(v6, v5, a2, ppropvar);
    if ( v3 >= 0 && !ppropvar->vt )
      return -2147023288;
  }
  return v3;
}
