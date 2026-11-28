/*
 * XREFs of ?GetUICommands@CHomeGroupUserGroupedAutoList@@UAGJPAUIVisibleInList@@PAUIUnknown@@PAPAUIEnumUICommand@@2@Z @ 0x69C47E20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetUICommands(
        CHomeGroupUserGroupedAutoList *this,
        struct IVisibleInList *a2,
        struct IUnknown *a3,
        struct IEnumUICommand **a4,
        struct IEnumUICommand **a5)
{
  int result; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, struct IVisibleInList *, struct IUnknown *, struct IEnumUICommand **, struct IEnumUICommand **); // ecx

  *a4 = 0;
  *a5 = 0;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( result >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct IVisibleInList *, struct IUnknown *, struct IEnumUICommand **, struct IEnumUICommand **))(**((_DWORD **)this + 10) + 48);
    return v6(v6, *((_DWORD *)this + 10), a2, a3, a4, a5);
  }
  return result;
}
