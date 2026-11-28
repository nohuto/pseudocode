/*
 * XREFs of ?UninitContext@CCscComTaskContext@@UAEXXZ @ 0x69A60910
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CCscComTaskContext::UninitContext(CCscComTaskContext *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    *((_DWORD *)this + 1) = 0;
  }
  *((_DWORD *)this + 2) = 0;
}
