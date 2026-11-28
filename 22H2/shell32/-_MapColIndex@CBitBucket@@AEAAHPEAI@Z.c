/*
 * XREFs of ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x1803447F8
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180340C70 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDefaultColumnState@CBitBucket@@UEAAJIPEAK@Z @ 0x180341780 (-GetDefaultColumnState@CBitBucket@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180341B50 (-GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180342580 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucket::_MapColIndex(CBitBucket *this, unsigned int *a2)
{
  if ( *a2 <= 2 )
    return 1LL;
  *a2 -= 2;
  return 0LL;
}
