/*
 * XREFs of ?GetOverlayIconIndex@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69BB7DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::GetOverlayIconIndex(CFolderShortcut *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  int Folder; // edi
  void *v5; // [esp+10h] [ebp-8h] BYREF

  *a3 = -1;
  Folder = CFolderShortcut::_GetFolder((CFolderShortcut *)((char *)this - 52), 0);
  if ( Folder >= 0 )
  {
    Folder = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 7))(
               ***((_DWORD ***)this + 7),
               *((_DWORD *)this + 7),
               &_GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
               &v5);
    if ( Folder >= 0 )
    {
      Folder = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMID_CHILD *, int *))(*(_DWORD *)v5 + 16))(
                 *(_DWORD *)(*(_DWORD *)v5 + 16),
                 v5,
                 a2,
                 a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return Folder;
}
