/*
 * XREFs of ?GetItem@CResultsFolder@@UAGJHPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69BB2C80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z @ 0x69BB4476 (-_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CResultsFolder::GetItem(CResultsFolder *this, int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  int v4; // esi
  int v5; // ecx
  const struct _ITEMID_CHILD *v7; // [esp+0h] [ebp-Ch]

  v4 = -2147467259;
  *a3 = 0;
  *a4 = -1;
  v5 = *((_DWORD *)this + 14);
  if ( v5 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, struct _ITEMID_CHILD **, int))(*(_DWORD *)v5 + 36))(
           *(_DWORD *)(*(_DWORD *)v5 + 36),
           v5,
           a3,
           a2);
    if ( v4 >= 0 )
      *a4 = CResultsFolder::_GetFolderIndex(v7);
  }
  return v4;
}
