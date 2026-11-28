/*
 * XREFs of _IDListContainerIsConsistent@8 @ 0x6995FE2D
 * Callers:
 *     _PropVariantToIDList@8 @ 0x698C4D89 (_PropVariantToIDList@8.c)
 *     ?IsValid@CHANGEEVENT@@QBEHXZ @ 0x6993DB40 (-IsValid@CHANGEEVENT@@QBEHXZ.c)
 *     _ILLoadFromStreamEx@8 @ 0x69AAB7F0 (_ILLoadFromStreamEx@8.c)
 *     ?_GetPersistedFrame@@YGJPAUIStream@@PAU_PersistedFrame@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB199E (-_GetPersistedFrame@@YGJPAUIStream@@PAU_PersistedFrame@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PropVariantToIDListChild@@YGJABUtagPROPVARIANT@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C00514 (-PropVariantToIDListChild@@YGJABUtagPROPVARIANT@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?ILRootedFindIDList@@YGPBU_ITEMIDLIST_ABSOLUTE@@PBU1@@Z @ 0x69CBB85E (-ILRootedFindIDList@@YGPBU_ITEMIDLIST_ABSOLUTE@@PBU1@@Z.c)
 *     ?OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z @ 0x69CCEBE0 (-OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IDListContainerIsConsistent(LPCITEMIDLIST pidl, UINT cbAlloc)
{
  unsigned int v2; // edx
  _WORD *v3; // ecx
  unsigned int v4; // esi
  unsigned int v5; // edi

  v4 = 2;
  if ( v2 < 2 )
    return 0;
  do
  {
    if ( *v3 < 2u )
      break;
    v5 = (unsigned __int16)*v3;
    if ( v5 > v2 - v4 )
      break;
    v4 += v5;
    v3 = (_WORD *)((char *)v3 + v5);
  }
  while ( v4 <= v2 );
  return v4 <= v2 && !*v3;
}
