/*
 * XREFs of _SHShellFolderView_Message@12 @ 0x69AD1340
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FolderViewFromBrowserWindow@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AD0F88 (-_FolderViewFromBrowserWindow@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_ShellFolderViewMessage@@YGJPAUIShellFolderView@@IJ@Z @ 0x69AD1024 (-_ShellFolderViewMessage@@YGJPAUIShellFolderView@@IJ@Z.c)
 */

LRESULT __stdcall SHShellFolderView_Message(HWND hwndMain, UINT uMsg, LPARAM lParam)
{
  unsigned int v3; // esi
  int v4; // edi
  LRESULT result; // rax
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  int v7; // [esp+0h] [ebp-Ch]
  HWND__ v8; // [esp+4h] [ebp-8h] BYREF

  v4 = 0;
  if ( _FolderViewFromBrowserWindow(hwndMain, &v8, v6, (void **)v8.unused) >= 0 )
  {
    v4 = _ShellFolderViewMessage(uMsg, v8.unused, (struct IShellFolderView *)lParam, v3, v7);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8.unused + 8))(*(_DWORD *)(*(_DWORD *)v8.unused + 8), v8.unused);
  }
  LODWORD(result) = v4;
  return result;
}
