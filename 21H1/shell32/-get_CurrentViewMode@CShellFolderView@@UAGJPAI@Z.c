/*
 * XREFs of ?get_CurrentViewMode@CShellFolderView@@UAGJPAI@Z @ 0x69CC6620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CShellFolderView::get_CurrentViewMode(CShellFolderView *this, unsigned int *a2)
{
  _DWORD **v3; // ecx
  int v4; // ebx
  void *v5; // [esp+4h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 4) )
    return -2147024891;
  if ( !a2 )
    return -2147024809;
  v3 = (_DWORD **)*((_DWORD *)this + 15);
  v4 = 1;
  if ( v3 )
  {
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
           **v3,
           v3,
           &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v5) >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             v5,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return v4;
}
