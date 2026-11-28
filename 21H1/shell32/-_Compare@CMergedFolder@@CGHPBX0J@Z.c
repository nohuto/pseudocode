/*
 * XREFs of ?_Compare@CMergedFolder@@CGHPBX0J@Z @ 0x69B65EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompareArbitraryPidls@CMergedFolder@@KGHPBU_ITEMID_CHILD@@0@Z @ 0x69B65F1C (-_CompareArbitraryPidls@CMergedFolder@@KGHPBU_ITEMID_CHILD@@0@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@AAEHHH@Z @ 0x69B67B37 (-_ShouldMergeNamespaces@CMergedFolder@@AAEHHH@Z.c)
 */

int __userpurge CMergedFolder::_Compare@<eax>(const struct _ITEMID_CHILD *a1@<edi>, void *p1, void *p2, LPARAM lParam)
{
  int v4; // ebx
  const struct _ITEMID_CHILD *v6; // [esp+0h] [ebp-8h]

  v4 = -1;
  if ( p1 && p2 )
  {
    if ( ((*(_DWORD *)p2 >> 29) & 1) == ((*(_DWORD *)p1 & 0x20000000) != 0) )
    {
      v4 = lstrcmpiW(*((LPCWSTR *)p1 + 1), *((LPCWSTR *)p2 + 1));
      if ( !v4
        && !CMergedFolder::_ShouldMergeNamespaces((CMergedFolder *)lParam, *((_DWORD *)p1 + 3), *((_DWORD *)p2 + 3)) )
      {
        return CMergedFolder::_CompareArbitraryPidls(a1, v6);
      }
    }
    else
    {
      return 2 * ((*(_DWORD *)p1 & 0x20000000) != 0) - 1;
    }
  }
  return v4;
}
