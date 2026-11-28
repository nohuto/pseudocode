/*
 * XREFs of ?v_AreAllLibraries@CLibrariesFolderBase@@MAEHPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69C41ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CLibrariesFolderBase::v_AreAllLibraries(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4)
{
  unsigned int v5; // edi
  int result; // eax

  v5 = 0;
  for ( result = 1;
        v5 < a3;
        result = (*(int (__thiscall **)(CLibrariesFolderBase *, struct IShellFolder *, const struct _ITEMID_CHILD *const))(*(_DWORD *)this + 84))(
                   this,
                   a2,
                   a4[v5++]) )
  {
    if ( !result )
      break;
  }
  return result;
}
