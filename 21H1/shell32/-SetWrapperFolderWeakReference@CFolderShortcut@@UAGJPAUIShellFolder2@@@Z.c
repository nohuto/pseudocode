/*
 * XREFs of ?SetWrapperFolderWeakReference@CFolderShortcut@@UAGJPAUIShellFolder2@@@Z @ 0x69BB9270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::SetWrapperFolderWeakReference(CFolderShortcut *this, struct IShellFolder2 *a2)
{
  int Folder; // edi
  void *v4; // [esp+Ch] [ebp-8h] BYREF

  Folder = CFolderShortcut::_GetFolder((CFolderShortcut *)((char *)this - 48), 0);
  if ( Folder >= 0 )
  {
    Folder = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 8))(
               ***((_DWORD ***)this + 8),
               *((_DWORD *)this + 8),
               &_GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
               &v4);
    if ( Folder >= 0 )
    {
      Folder = (*(int (__thiscall **)(_DWORD, void *, struct IShellFolder2 *))(*(_DWORD *)v4 + 12))(
                 *(_DWORD *)(*(_DWORD *)v4 + 12),
                 v4,
                 a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
  return Folder;
}
