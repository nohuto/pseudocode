/*
 * XREFs of ?GetIDsOfNames@CDelegateAccessibleImpl@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CBE4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::GetIDsOfNames(
        CDelegateAccessibleImpl *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  int v6; // eax

  v6 = *((_DWORD *)this + 1);
  if ( v6 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _GUID *, unsigned __int16 **, unsigned int, unsigned int, int *))(*(_DWORD *)v6 + 20))(
             *(_DWORD *)(*(_DWORD *)v6 + 20),
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return -2147418113;
}
