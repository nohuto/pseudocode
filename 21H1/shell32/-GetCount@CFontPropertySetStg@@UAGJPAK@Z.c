/*
 * XREFs of ?GetCount@CFontPropertySetStg@@UAGJPAK@Z @ 0x69BBBC60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFontPropertySetStg::GetCount(CFontPropertySetStg *this, unsigned int *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 5);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 12))(
             *(_DWORD *)(*(_DWORD *)v2 + 12),
             v2,
             a2);
  else
    return -2147418113;
}
