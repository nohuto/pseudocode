/*
 * XREFs of _SHCompareResultFromInt@4 @ 0x6996B52D
 * Callers:
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CompareIDListAllNamedProperties@CLayoutFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B15212 (-_CompareIDListAllNamedProperties@CLayoutFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_CompareIDListProperty@CLayoutFolder@@AAEJABU_tagpropertykey@@PBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69B153B2 (-_CompareIDListProperty@CLayoutFolder@@AAEJABU_tagpropertykey@@PBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B48D20 (-CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z @ 0x69B65F50 (-_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z.c)
 *     ?CompareIDs@COtherUsersFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B686F0 (-CompareIDs@COtherUsersFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BA5B90 (-CompareIDs@CAppSuggestedLocationsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BB2300 (-CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CHomeGroupUserGroupedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C46820 (-CompareIDs@CHomeGroupUserGroupedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C61CF0 (-CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_CompareAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C62EE6 (-_CompareAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69CBA5C0 (-CompareIDs@CDelegateFolderBaseNoUI@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHCompareResultFromInt(int a1)
{
  int result; // eax

  if ( a1 < 0 )
    LOWORD(result) = -1;
  else
    LOWORD(result) = a1 > 0;
  return (unsigned __int16)result;
}
