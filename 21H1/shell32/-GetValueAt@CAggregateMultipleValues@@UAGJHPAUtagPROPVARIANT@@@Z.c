/*
 * XREFs of ?GetValueAt@CAggregateMultipleValues@@UAGJHPAUtagPROPVARIANT@@@Z @ 0x69B399C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAggregateMultipleValues::GetValueAt(
        CAggregateMultipleValues *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct tagPROPVARIANT *))(**((_DWORD **)this + 2) + 44))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 44),
           *((_DWORD *)this + 2),
           a2,
           a3);
}
