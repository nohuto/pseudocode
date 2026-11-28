/*
 * XREFs of ?OnFilterChanged@CDefView@@UAGJIABU_tagpropertykey@@PAUIFilterCondition@@@Z @ 0x69A43220
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64 (-_OnDelayedFilterContents@CDefView@@AAEXH@Z.c)
 *     _IsFilteredByProperty@12 @ 0x6992B75A (_IsFilteredByProperty@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::OnFilterChanged(
        CDefView *this,
        unsigned int a2,
        const struct _tagpropertykey *a3,
        struct IFilterCondition *a4)
{
  signed int v4; // ebx
  int (__thiscall *v5)(_DWORD, _DWORD, const struct _tagpropertykey *, struct IFilterCondition *); // ecx
  int v7; // [esp+14h] [ebp-8h] BYREF

  v4 = 0;
  if ( a4
    || ((*(void (__thiscall **)(_DWORD, _DWORD, int, int *))(**((_DWORD **)this + 112) + 12))(
          *(_DWORD *)(**((_DWORD **)this + 112) + 12),
          *((_DWORD *)this + 112),
          8,
          &v7),
        v7)
    || IsFilteredByProperty(*((LPCITEMIDLIST *)this + 68), *((_DWORD *)this + 44), (int)a3) )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, struct IFilterCondition *))(**((_DWORD **)this + 112) + 48);
    v4 = v5(v5, *((_DWORD *)this + 112), a3, a4);
    if ( v4 >= 0 )
    {
      *((_DWORD *)this + 95) |= 6u;
      *((_DWORD *)this + 91) = 1;
      CDefView::_OnDelayedFilterContents((CDefView *)((char *)this - 136), v4, 0);
    }
  }
  return v4;
}
