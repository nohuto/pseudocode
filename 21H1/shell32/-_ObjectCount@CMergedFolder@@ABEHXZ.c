/*
 * XREFs of ?_ObjectCount@CMergedFolder@@ABEHXZ @ 0x69B6794E
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AAEJPAHKPAPAU_ITEMID_CHILD@@@Z @ 0x69B6705A (-_GetPidl@CMergedFolder@@AAEJPAHKPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CMergedFolder::_ObjectCount(CMergedFolder *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 19);
  if ( v1 )
    return *(_DWORD *)v1;
  else
    return 0;
}
