/*
 * XREFs of ?put_IconSize@CShellFolderView@@UAGJH@Z @ 0x69CC7020
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckState@CShellFolderView@@AAEJXZ @ 0x69CC65FB (-_CheckState@CShellFolderView@@AAEJXZ.c)
 */

int __userpurge CShellFolderView::put_IconSize@<eax>(int a1@<esi>, CShellFolderView *this, int a3)
{
  int v3; // ecx
  int v4; // edi
  void *v6; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v7; // [esp+8h] [ebp-8h] BYREF

  v4 = CShellFolderView::_CheckState(this);
  if ( v4 >= 0 )
  {
    v4 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(v3 + 60))(
           ***(_DWORD ***)(v3 + 60),
           *(_DWORD *)(v3 + 60),
           &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             &v7,
             a1);
      if ( v4 >= 0 )
        v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v6 + 140))(
               *(_DWORD *)(*(_DWORD *)v6 + 140),
               v6,
               v7,
               a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v4;
}
