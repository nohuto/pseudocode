/*
 * XREFs of ?SetDialogCallback@CConflictDialogDataDecorator@@UAGJPAUIConflictDialogCallback@@@Z @ 0x69C32B60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CConflictDialogDataDecorator::SetDialogCallback(
        CConflictDialogDataDecorator *this,
        struct IConflictDialogCallback *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IConflictDialogCallback *))(**((_DWORD **)this + 6) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 6) + 12),
           *((_DWORD *)this + 6),
           a2);
}
