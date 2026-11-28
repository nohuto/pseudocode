/*
 * XREFs of ?Destroy@CFilterControl@@UAGJXZ @ 0x69A52F60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFilterControl::Destroy(CFilterControl *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 10);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v1 + 76))(*(_DWORD *)(*(_DWORD *)v1 + 76), v1, 0);
  else
    return 0;
}
