/*
 * XREFs of ?_IsSimple@CMergedFolder@@IAEHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B676AC
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B62BA0 (-CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z @ 0x69B65F50 (-_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CMergedFolder::_IsSimple(CMergedFolder *this, const struct _ITEMIDLIST_RELATIVE *a2)
{
  int v2; // ecx

  v2 = 0;
  if ( *(_WORD *)a2 >= 0x10u && *((_DWORD *)a2 + 1) == 1298625857 && *((_DWORD *)a2 + 2) >= 3u )
    return *((_WORD *)a2 + 1) & 1;
  return v2;
}
