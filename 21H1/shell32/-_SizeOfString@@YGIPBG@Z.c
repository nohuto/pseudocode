/*
 * XREFs of ?_SizeOfString@@YGIPBG@Z @ 0x699266AA
 * Callers:
 *     ?_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z @ 0x698DFEDB (-_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QBEJPBGPAPAUFILECLASSENTRY@@@Z @ 0x698DFFCD (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QBEJPBGPAPAUFILECLASSENTRY@@@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QBEJPBGPAPAUICategoryDescription@@@Z @ 0x69A81A46 (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QBEJPBGPAPAUICategoryDescription@@@Z.c)
 *     ?_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z @ 0x69A83D72 (-_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z @ 0x69A83EAC (-_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69AF5127 (-_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall _SizeOfString(_WORD *this)
{
  _WORD *v1; // edx

  v1 = this + 1;
  while ( *this++ )
    ;
  return 2 * (this - v1) + 2;
}
