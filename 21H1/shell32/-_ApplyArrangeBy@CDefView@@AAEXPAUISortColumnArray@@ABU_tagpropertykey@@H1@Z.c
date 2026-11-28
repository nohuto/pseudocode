/*
 * XREFs of ?_ApplyArrangeBy@CDefView@@AAEXPAUISortColumnArray@@ABU_tagpropertykey@@H1@Z @ 0x69A493C7
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20 (-StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z.c)
 */

void __thiscall CDefView::_ApplyArrangeBy(
        CDefView *this,
        struct ISortColumnArray *a2,
        const struct _tagpropertykey *a3,
        int a4,
        struct _tagpropertykey *a5)
{
  void (__thiscall *v6)(_DWORD, _DWORD, const struct _tagpropertykey *, int); // ecx
  int v7; // ebx

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 211) + 160))(
    *(_DWORD *)(**((_DWORD **)this + 211) + 160),
    *((_DWORD *)this + 211));
  (*(void (__thiscall **)(_DWORD, _DWORD, struct ISortColumnArray *))(**((_DWORD **)this + 211) + 44))(
    *(_DWORD *)(**((_DWORD **)this + 211) + 44),
    *((_DWORD *)this + 211),
    a2);
  v6 = *(void (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, int))(**((_DWORD **)this + 211) + 16);
  v6(v6, *((_DWORD *)this + 211), a3, a4);
  v7 = 0;
  if ( !operator==((char *)this + 564, a5) )
  {
    *((_DWORD *)this + 132) |= 3u;
    CDefView::StackByProperty((CDefView *)((char *)this + 20), a5);
    ++*((_DWORD *)this + 223);
    v7 = 1;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 211) + 164))(
    *(_DWORD *)(**((_DWORD **)this + 211) + 164),
    *((_DWORD *)this + 211));
  if ( v7 )
    --*((_DWORD *)this + 223);
}
