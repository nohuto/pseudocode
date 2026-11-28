/*
 * XREFs of ?GetCurrentPropertyKey@CDefView@@UAGJPAU_tagpropertykey@@@Z @ 0x69A3EAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::GetCurrentPropertyKey(CDefView *this, struct _tagpropertykey *a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *, _DWORD))(**((_DWORD **)this + 188) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 188) + 12),
    *((_DWORD *)this + 188),
    a2,
    0);
  return 0;
}
