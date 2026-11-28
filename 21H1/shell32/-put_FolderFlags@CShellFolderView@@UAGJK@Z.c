/*
 * XREFs of ?put_FolderFlags@CShellFolderView@@UAGJK@Z @ 0x69CC6EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckState@CShellFolderView@@AAEJXZ @ 0x69CC65FB (-_CheckState@CShellFolderView@@AAEJXZ.c)
 */

int __stdcall CShellFolderView::put_FolderFlags(CShellFolderView *this, unsigned int a2)
{
  int v2; // ecx
  int v3; // edi
  void *v5; // [esp+4h] [ebp-8h] BYREF

  v3 = CShellFolderView::_CheckState(this);
  if ( v3 >= 0 )
  {
    v3 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(v2 + 60))(
           ***(_DWORD ***)(v2 + 60),
           *(_DWORD *)(v2 + 60),
           &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int))(*(_DWORD *)v5 + 96))(
             *(_DWORD *)(*(_DWORD *)v5 + 96),
             v5,
             -1,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return v3;
}
