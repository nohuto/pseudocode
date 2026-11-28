/*
 * XREFs of ?_ShouldMergeNamespaces@CMergedFolder@@IAEHPBVCMergedFldrNamespace@@0@Z @ 0x69B67B93
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65DA7 (-_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z @ 0x69B65F50 (-_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@@Z @ 0x69B66900 (-_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@AAEHHH@Z @ 0x69B67B37 (-_ShouldMergeNamespaces@CMergedFolder@@AAEHHH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMergedFolder::_ShouldMergeNamespaces(
        CMergedFolder *this,
        const struct CMergedFldrNamespace *a2,
        const struct CMergedFldrNamespace *a3)
{
  return a2 == a3
      || !*((_DWORD *)this + 21)
      || !a2
      || !a3
      || (*((_BYTE *)a2 + 24) & 2) == 0
      || *((_DWORD *)a3 + 7) == *((_DWORD *)a2 + 7);
}
