/*
 * XREFs of ?ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698CB5D1
 * Callers:
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     ?GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z @ 0x69A3F528 (-GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCondition@@@Z @ 0x69A4CDBF (-_GetPropertyFilterFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAIPAPAUIFilterCo.c)
 *     ?CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z @ 0x69A5CAAE (-CloneChildFilters@@YGJPBU_ITEMIDLIST_ABSOLUTE@@0PAPAU1@@Z.c)
 *     _HasAnyFilter@4 @ 0x69CB508F (_HasAnyFilter@4.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBBE7D (-_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ILIsEmpty(_WORD *this)
{
  int result; // eax

  if ( !this )
    return 1;
  result = 0;
  if ( !*this )
    return 1;
  return result;
}
