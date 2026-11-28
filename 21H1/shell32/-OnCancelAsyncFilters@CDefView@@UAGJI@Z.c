/*
 * XREFs of ?OnCancelAsyncFilters@CDefView@@UAGJI@Z @ 0x69A42DB0
 * Callers:
 *     ?OnDestroyFilterControl@CDefView@@UAGJI@Z @ 0x69A43050 (-OnDestroyFilterControl@CDefView@@UAGJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::OnCancelAsyncFilters(CDefView *this, unsigned int a2)
{
  int v2; // ebx
  _DWORD **v3; // ecx
  void *v4; // eax
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  v3 = (_DWORD **)*((_DWORD *)this + 163);
  if ( v3 )
  {
    v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
           **v3,
           v3,
           &_GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36,
           &v6);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), v6);
      v4 = v6;
      qmemcpy((char *)this + 620, &PKEY_Null, 0x14u);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
  return v2;
}
