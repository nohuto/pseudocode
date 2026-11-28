/*
 * XREFs of ?get_IconSize@CShellFolderView@@UAGJPAH@Z @ 0x69CC69F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckState@CShellFolderView@@AAEJXZ @ 0x69CC65FB (-_CheckState@CShellFolderView@@AAEJXZ.c)
 */

int __stdcall CShellFolderView::get_IconSize(CShellFolderView *this, int *a2)
{
  int v3; // ecx
  int v4; // edi
  void *v5; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v6; // [esp+8h] [ebp-8h] BYREF

  if ( !a2 )
    return -2147467261;
  v4 = CShellFolderView::_CheckState(this);
  if ( v4 >= 0 )
  {
    v4 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(v3 + 60))(
           ***(_DWORD ***)(v3 + 60),
           *(_DWORD *)(v3 + 60),
           &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v5);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *))(*(_DWORD *)v5 + 144))(
             *(_DWORD *)(*(_DWORD *)v5 + 144),
             v5,
             &v6,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return v4;
}
