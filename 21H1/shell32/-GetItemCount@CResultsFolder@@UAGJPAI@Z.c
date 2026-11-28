/*
 * XREFs of ?GetItemCount@CResultsFolder@@UAGJPAI@Z @ 0x69BB2CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CResultsFolder::GetItemCount(CResultsFolder *this, unsigned int *a2)
{
  int v2; // ecx

  *a2 = 0;
  v2 = *((_DWORD *)this + 14);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 44))(
             *(_DWORD *)(*(_DWORD *)v2 + 44),
             v2,
             a2);
  else
    return -2147467259;
}
