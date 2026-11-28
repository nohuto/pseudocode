/*
 * XREFs of ?Release@CConnectionPointEnum@@UAGKXZ @ 0x698FF140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CShellFolderView@@UAGKXZ @ 0x698FF1F0 (-Release@CShellFolderView@@UAGKXZ.c)
 */

int __stdcall CConnectionPointEnum::Release(CConnectionPointEnum *this)
{
  bool v1; // zf
  int v2; // edi
  int v3; // eax
  CShellFolderView *v4; // ecx
  unsigned int (__stdcall *v5)(CShellFolderView *__hidden); // ebx
  HANDLE ProcessHeap; // eax

  v1 = (*((_DWORD *)this + 1))-- == 1;
  v2 = *((_DWORD *)this + 1);
  if ( v1 )
  {
    v3 = *((_DWORD *)this + 2);
    *(_DWORD *)this = &CConnectionPointEnum::`vftable';
    v4 = *(CShellFolderView **)(v3 + 16);
    v5 = *(unsigned int (__stdcall **)(CShellFolderView *__hidden))(*(_DWORD *)v4 + 8);
    if ( v5 == CShellFolderView::Release )
      CShellFolderView::Release(v4);
    else
      ((void (__thiscall *)(_DWORD, CShellFolderView *))v5)(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
