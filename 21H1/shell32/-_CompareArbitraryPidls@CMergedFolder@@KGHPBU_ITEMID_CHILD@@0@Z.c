/*
 * XREFs of ?_CompareArbitraryPidls@CMergedFolder@@KGHPBU_ITEMID_CHILD@@0@Z @ 0x69B65F1C
 * Callers:
 *     ?_Compare@CMergedFolder@@CGHPBX0J@Z @ 0x69B65EA0 (-_Compare@CMergedFolder@@CGHPBX0J@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z @ 0x69B65F50 (-_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __fastcall CMergedFolder::_CompareArbitraryPidls(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned int v4; // esi
  _DWORD *v5; // edx
  unsigned int v6; // eax
  size_t v8; // [esp-4h] [ebp-10h]

  v4 = ILGetSizeAndDepth(a1, 0);
  v6 = ILGetSizeAndDepth(a2, v5);
  if ( v4 != v6 )
    return v4 < v6 ? 1 : -1;
  LODWORD(v8) = v4;
  return memcmp(a1, a2, v8);
}
