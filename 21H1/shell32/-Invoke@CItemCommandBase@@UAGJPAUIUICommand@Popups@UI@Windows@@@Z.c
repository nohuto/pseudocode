/*
 * XREFs of ?Invoke@CItemCommandBase@@UAGJPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69C58C20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CItemCommandBase::Invoke(CItemCommandBase *this, struct Windows::UI::Popups::IUICommand *a2)
{
  (*(void (__thiscall **)(_DWORD, char *, _DWORD))(*((_DWORD *)this - 1) + 36))(
    *(_DWORD *)(*((_DWORD *)this - 1) + 36),
    (char *)this - 4,
    0);
  return 0;
}
