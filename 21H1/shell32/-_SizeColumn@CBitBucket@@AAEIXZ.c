/*
 * XREFs of ?_SizeColumn@CBitBucket@@AAEIXZ @ 0x69AF5BE5
 * Callers:
 *     ?CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF24F0 (-CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?_MapColIndex@CBitBucket@@AAEHPAI@Z @ 0x69AF55F9 (-_MapColIndex@CBitBucket@@AAEHPAI@Z.c)
 *     _MapPropKeyToColumn@8 @ 0x69CBD310 (_MapPropKeyToColumn@8.c)
 */

unsigned int __thiscall CBitBucket::_SizeColumn(CBitBucket *this)
{
  unsigned int *v1; // esi
  unsigned int result; // eax
  CBitBucket *v3; // ecx

  v1 = (unsigned int *)((char *)this + 48);
  result = *((_DWORD *)this + 12);
  if ( result == -1 )
  {
    *v1 = MapPropKeyToColumn((char *)this + 4);
    CBitBucket::_MapColIndex(v3, v1);
    return *v1;
  }
  return result;
}
