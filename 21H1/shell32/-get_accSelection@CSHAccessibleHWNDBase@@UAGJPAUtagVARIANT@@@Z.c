/*
 * XREFs of ?get_accSelection@CSHAccessibleHWNDBase@@UAGJPAUtagVARIANT@@@Z @ 0x69CB23D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSHAccessibleHWNDBase::get_accSelection(CSHAccessibleHWNDBase *this, struct tagVARIANT *a2)
{
  return (*(int (__thiscall **)(_DWORD, CSHAccessibleHWNDBase *, struct tagVARIANT *))(*(_DWORD *)this + 72))(
           *(_DWORD *)(*(_DWORD *)this + 72),
           this,
           a2);
}
