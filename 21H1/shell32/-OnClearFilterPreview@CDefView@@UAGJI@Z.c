/*
 * XREFs of ?OnClearFilterPreview@CDefView@@UAGJI@Z @ 0x69A42E40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64 (-_OnDelayedFilterContents@CDefView@@AAEXH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::OnClearFilterPreview(CDefView *this, unsigned int a2)
{
  signed int v2; // ebx
  int v4; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD, int, int *))(**((_DWORD **)this + 112) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 112) + 12),
    *((_DWORD *)this + 112),
    8,
    &v4);
  if ( v4 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, _DWORD, const PROPERTYKEY *, _DWORD))(**((_DWORD **)this + 112) + 48))(
           *(_DWORD *)(**((_DWORD **)this + 112) + 48),
           *((_DWORD *)this + 112),
           &PKEY_Null,
           0);
    if ( v2 >= 0 )
    {
      *((_DWORD *)this + 95) |= 6u;
      *((_DWORD *)this + 91) = 1;
      CDefView::_OnDelayedFilterContents((CDefView *)((char *)this - 136), v2, 0);
    }
  }
  return v2;
}
