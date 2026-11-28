/*
 * XREFs of ?GetObjectSafely@@YGJPAUIShellFolderView@@PAPAU_ITEMID_CHILD@@I@Z @ 0x69CC6183
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0 (-_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     __SEH_prolog4 @ 0x6997CAE0 (__SEH_prolog4.c)
 */

int __userpurge GetObjectSafely@<eax>(
        unsigned __int16 **a1@<edx>,
        int a2@<ecx>,
        struct IShellFolderView *a3,
        struct _ITEMID_CHILD **a4,
        unsigned int a5)
{
  int v6; // esi

  v6 = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 **, struct IShellFolderView *))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         a1,
         a3);
  if ( v6 >= 0 )
    return ILGetSizeAndDepth(*a1, 0) == 0 ? v6 : 0;
  return v6;
}
