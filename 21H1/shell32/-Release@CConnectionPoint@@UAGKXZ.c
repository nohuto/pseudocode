/*
 * XREFs of ?Release@CConnectionPoint@@UAGKXZ @ 0x698FF1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CShellFolderView@@UAGKXZ @ 0x698FF1F0 (-Release@CShellFolderView@@UAGKXZ.c)
 */

int __stdcall CConnectionPoint::Release(CConnectionPoint *this)
{
  CShellFolderView *v1; // ecx
  unsigned int (__stdcall *v2)(CShellFolderView *__hidden); // esi

  v1 = (CShellFolderView *)*((_DWORD *)this + 4);
  v2 = *(unsigned int (__stdcall **)(CShellFolderView *__hidden))(*(_DWORD *)v1 + 8);
  if ( v2 == CShellFolderView::Release )
    return CShellFolderView::Release(v1);
  else
    return ((int (__thiscall *)(_DWORD, CShellFolderView *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
}
