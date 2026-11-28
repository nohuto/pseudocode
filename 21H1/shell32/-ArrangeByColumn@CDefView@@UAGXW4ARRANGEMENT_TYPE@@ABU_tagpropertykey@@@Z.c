/*
 * XREFs of ?ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z @ 0x69A3C2C0
 * Callers:
 *     ?_ArrangeByCommandId@CDefView@@AAEXI@Z @ 0x69A49479 (-_ArrangeByCommandId@CDefView@@AAEXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_GetArrangeMode@CDefView@@AAE?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x699473F9 (-_GetArrangeMode@CDefView@@AAE-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CanGroupView@CDefView@@UAGHXZ @ 0x69A3C9F0 (-CanGroupView@CDefView@@UAGHXZ.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AAEXPAUSORTCOLUMN@@IPAI@Z @ 0x69A4C226 (-_GetCurrentSortColumnArray@CDefView@@AAEXPAUSORTCOLUMN@@IPAI@Z.c)
 */

int __stdcall CDefView::ArrangeByColumn(CDefView *a1, int a2, int a3)
{
  int v3; // esi
  unsigned int v4; // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int *, int *); // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int *, bool); // ecx
  unsigned int v8; // [esp+Ch] [ebp-84h] BYREF
  int v9; // [esp+10h] [ebp-80h]
  unsigned int v10[5]; // [esp+14h] [ebp-7Ch] BYREF
  int v11; // [esp+28h] [ebp-68h] BYREF
  struct SORTCOLUMN v12; // [esp+2Ch] [ebp-64h] BYREF

  v3 = 0;
  if ( CDefView::CanGroupView(a1) && a2 == 1 )
  {
    v9 = 1;
    if ( CDefView::_GetArrangeMode((int)a1 - 212) == 1 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int *))(**((_DWORD **)a1 + 158) + 12);
      if ( v5(v5, *((_DWORD *)a1 + 158), v10, &v11) >= 0 )
      {
        CDefView::_GetCurrentSortColumnArray((CDefView *)((char *)a1 - 212), &v12, v4, &v8);
        if ( v8 )
        {
          if ( !operator==(&v12, v10) && operator==(a3, v10) )
          {
            v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, bool))(**((_DWORD **)a1 + 158) + 16);
            return v6(v6, *((_DWORD *)a1 + 158), v10, v11 == 0);
          }
        }
      }
    }
    v3 = v9;
  }
  return CDefView::_ArrangeByMode((char *)a1 - 212, v4, a3, v3);
}
