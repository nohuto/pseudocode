/*
 * XREFs of ?_MapColIndex@CBitBucket@@AAEHPAI@Z @ 0x69AF55F9
 * Callers:
 *     ?CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF24F0 (-CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetDefaultColumnState@CBitBucket@@UAGJIPAK@Z @ 0x69AF2FE0 (-GetDefaultColumnState@CBitBucket@@UAGJIPAK@Z.c)
 *     ?GetDetailsOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69AF32C0 (-GetDetailsOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UAGJIPAU_tagpropertykey@@@Z @ 0x69AF3AF0 (-MapColumnToSCID@CBitBucket@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?_SizeColumn@CBitBucket@@AAEIXZ @ 0x69AF5BE5 (-_SizeColumn@CBitBucket@@AAEIXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CBitBucket::_MapColIndex(CBitBucket *this, unsigned int *a2)
{
  if ( *a2 <= 2 )
    return 1;
  *a2 -= 2;
  return 0;
}
