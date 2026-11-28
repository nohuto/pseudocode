/*
 * XREFs of ?SetGroupBy@CDefView@@UAGJABU_tagpropertykey@@H@Z @ 0x69A455C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::SetGroupBy(CDefView *this, const struct _tagpropertykey *a2, int a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, int))(**((_DWORD **)this + 210) + 16))(
           *(_DWORD *)(**((_DWORD **)this + 210) + 16),
           *((_DWORD *)this + 210),
           a2,
           a3);
}
