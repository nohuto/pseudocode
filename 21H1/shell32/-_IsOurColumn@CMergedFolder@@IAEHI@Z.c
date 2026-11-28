/*
 * XREFs of ?_IsOurColumn@CMergedFolder@@IAEHI@Z @ 0x69B67687
 * Callers:
 *     ?GetDefaultColumnState@CMergedFolder@@UAGJIPAK@Z @ 0x69B634C0 (-GetDefaultColumnState@CMergedFolder@@UAGJIPAK@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B63740 (-GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CMergedFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B64540 (-MapColumnToSCID@CMergedFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z @ 0x69B65F50 (-_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CMergedFolder::_IsOurColumn(CMergedFolder *this, unsigned int a2)
{
  int v2; // eax
  int v3; // ecx

  if ( *((_DWORD *)this + 13) == -1 )
    return 0;
  if ( a2 < *((_DWORD *)this + 13) )
    return 0;
  v2 = a2 - *((_DWORD *)this + 13);
  v3 = 1;
  if ( v2 )
    return 0;
  return v3;
}
