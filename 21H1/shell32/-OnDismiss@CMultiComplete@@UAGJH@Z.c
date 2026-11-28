/*
 * XREFs of ?OnDismiss@CMultiComplete@@UAGJH@Z @ 0x69C3D690
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMultiComplete::OnDismiss(CMultiComplete *this, unsigned int a2)
{
  int v2; // ecx
  int v3; // edx

  v2 = 0;
  v3 = *((_DWORD *)this + 6);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 28))(*(_DWORD *)(*(_DWORD *)v3 + 28), v3, 0);
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 6) + 32))(
             *(_DWORD *)(**((_DWORD **)this + 6) + 32),
             *((_DWORD *)this + 6),
             a2);
  }
  return v2;
}
