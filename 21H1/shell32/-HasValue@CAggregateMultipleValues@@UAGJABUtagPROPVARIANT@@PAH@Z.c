/*
 * XREFs of ?HasValue@CAggregateMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z @ 0x69B399F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAggregateMultipleValues::HasValue(
        CAggregateMultipleValues *this,
        const struct tagPROPVARIANT *a2,
        int *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, const struct tagPROPVARIANT *, int *))(**((_DWORD **)this + 2) + 28))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 28),
           *((_DWORD *)this + 2),
           a2,
           a3);
}
