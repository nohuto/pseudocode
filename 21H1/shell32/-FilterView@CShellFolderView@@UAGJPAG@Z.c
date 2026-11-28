/*
 * XREFs of ?FilterView@CShellFolderView@@UAGJPAG@Z @ 0x69CC60C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckState@CShellFolderView@@AAEJXZ @ 0x69CC65FB (-_CheckState@CShellFolderView@@AAEJXZ.c)
 */

int __stdcall CShellFolderView::FilterView(CShellFolderView *this, unsigned __int16 *pbstr)
{
  int v3; // edi
  void *v4; // [esp+8h] [ebp-8h] BYREF

  if ( !SysStringLen(pbstr) )
    return -2147024809;
  v3 = CShellFolderView::_CheckState(this);
  if ( v3 >= 0 )
  {
    v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 15))(
           ***((_DWORD ***)this + 15),
           *((_DWORD *)this + 15),
           &_GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
           &v4);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, unsigned __int16 *))(*(_DWORD *)v4 + 16))(
             *(_DWORD *)(*(_DWORD *)v4 + 16),
             v4,
             pbstr,
             pbstr);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
  return v3;
}
