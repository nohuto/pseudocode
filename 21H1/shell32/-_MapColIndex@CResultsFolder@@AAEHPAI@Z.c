/*
 * XREFs of ?_MapColIndex@CResultsFolder@@AAEHPAI@Z @ 0x69BB45E7
 * Callers:
 *     ?GetDefaultColumnState@CResultsFolder@@UAGJIPAK@Z @ 0x69BB2860 (-GetDefaultColumnState@CResultsFolder@@UAGJIPAK@Z.c)
 *     ?GetDetailsOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BB2A30 (-GetDetailsOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69BB34E0 (-MapColumnToSCID@CResultsFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CResultsFolder::_MapColIndex(CResultsFolder *this, unsigned int *a2)
{
  int v2; // eax

  v2 = *a2;
  if ( *a2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 1;
    *a2 = v2 - 2;
  }
  return 0;
}
