/*
 * XREFs of ?GetArrangeParam@CDefView@@UAGJPAJ@Z @ 0x69A3E6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnGetSortColumn@CDefView@@UAGJW4GETSORTCOLUMN@@PAUSORTCOLUMN@@@Z @ 0x69947490 (-OnGetSortColumn@CDefView@@UAGJW4GETSORTCOLUMN@@PAUSORTCOLUMN@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::GetArrangeParam(CDefView *this, int *a2)
{
  int SortColumn; // ecx
  _DWORD v4[6]; // [esp+8h] [ebp-20h] BYREF
  int v5; // [esp+20h] [ebp-8h] BYREF

  *a2 = 0;
  SortColumn = CDefView::OnGetSortColumn((int)this + 164, 0, v4);
  if ( SortColumn >= 0 )
  {
    SortColumn = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD *, int *))(**((_DWORD **)this + 208) + 108))(
                   *(_DWORD *)(**((_DWORD **)this + 208) + 108),
                   *((_DWORD *)this + 208),
                   2,
                   v4,
                   &v5);
    if ( SortColumn >= 0 )
      *a2 = v5;
  }
  return SortColumn;
}
