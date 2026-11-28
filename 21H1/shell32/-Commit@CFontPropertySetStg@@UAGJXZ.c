/*
 * XREFs of ?Commit@CFontPropertySetStg@@UAGJXZ @ 0x69BBBAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFontPropertySetStg::Commit(CFontPropertySetStg *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 5);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 28))(*(_DWORD *)(*(_DWORD *)v1 + 28), v1);
  else
    return -2147418113;
}
