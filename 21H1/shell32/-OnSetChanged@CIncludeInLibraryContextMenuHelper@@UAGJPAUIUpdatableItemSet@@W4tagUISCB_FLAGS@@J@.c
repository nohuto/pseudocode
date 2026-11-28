/*
 * XREFs of ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UAGJPAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@J@Z @ 0x69C9A290
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z @ 0x69C9AFFC (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z.c)
 */

int __stdcall CIncludeInLibraryContextMenuHelper::OnSetChanged(
        CIncludeInLibraryContextMenuHelper *a1,
        void *a2,
        int a3,
        int a4)
{
  unsigned int i; // edi
  LPVOID pv; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v7; // [esp+8h] [ebp-8h] BYREF

  if ( a3 == 2
    && a2
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *, LPVOID *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         &v7,
         &pv) >= 0 )
  {
    CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(a1, (struct IShellItem **)pv, v7);
    for ( i = 0; i < v7; ++i )
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)pv + i) + 8))(
        *(_DWORD *)(**((_DWORD **)pv + i) + 8),
        *((_DWORD *)pv + i));
    CoTaskMemFree(pv);
  }
  return 0;
}
