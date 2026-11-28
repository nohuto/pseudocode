/*
 * XREFs of ?_FolderViewFromBrowserWindow@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AD0F88
 * Callers:
 *     _SHShellFolderView_Message@12 @ 0x69AD1340 (_SHShellFolderView_Message@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _FolderViewFromBrowserWindow@<eax>(HWND a1@<ecx>, HWND a2, const struct _GUID *a3, void **a4)
{
  int v4; // edi
  int v5; // eax
  LPARAM v7; // [esp+0h] [ebp-10h]
  void *v8; // [esp+8h] [ebp-8h] BYREF

  v4 = -2147467259;
  *(_DWORD *)a2 = 0;
  if ( a1 )
  {
    if ( a1 != HWND_BROADCAST )
    {
      v5 = SendMessageW(a1, 0x407u, 0LL, v7);
      if ( (v5 & 0xFFFF0000) != 0
        && (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v5 + 60))(*(_DWORD *)(*(_DWORD *)v5 + 60), v5, &v8) >= 0 )
      {
        v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, HWND))v8)(
               **(_DWORD **)v8,
               v8,
               &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
               a2);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
    }
  }
  return v4;
}
