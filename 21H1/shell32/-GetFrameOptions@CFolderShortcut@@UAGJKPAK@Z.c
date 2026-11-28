/*
 * XREFs of ?GetFrameOptions@CFolderShortcut@@UAGJKPAK@Z @ 0x69BB7AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::GetFrameOptions(CFolderShortcut *this, unsigned int a2, unsigned int *a3)
{
  int Folder; // eax
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  Folder = CFolderShortcut::_GetFolder((CFolderShortcut *)((char *)this - 36), 0);
  *a3 = 0;
  v4 = Folder;
  if ( Folder >= 0 )
  {
    v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 11))(
           ***((_DWORD ***)this + 11),
           *((_DWORD *)this + 11),
           &_GUID_10df43c8_1dbe_11d3_8b34_006097df5bd4,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             a2,
             a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v4;
}
