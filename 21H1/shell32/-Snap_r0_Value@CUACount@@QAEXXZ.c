/*
 * XREFs of ?Snap_r0_Value@CUACount@@QAEXXZ @ 0x69C97FE5
 * Callers:
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Calculate_r0@CUACount@@IAEMXZ @ 0x698E046B (-_Calculate_r0@CUACount@@IAEMXZ.c)
 */

void __thiscall CUACount::Snap_r0_Value(CUACount *this)
{
  int v2; // eax
  int v3; // edi
  unsigned int v4; // esi

  v2 = (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 18) + 4))(*((_DWORD *)this + 18));
  v3 = v2 + 1;
  if ( *(_DWORD *)this < (unsigned int)(v2 + 1) || v2 == -1 )
  {
    v4 = (*((_DWORD *)this + 14) + 1) % 0xAu;
    *((float *)this + v4 + 4) = CUACount::_Calculate_r0(this);
    *((_DWORD *)this + 14) = v4;
    *((_DWORD *)this + 19) |= 2u;
    *((_DWORD *)this + 1) = 0;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 17) = 0;
    *(_DWORD *)this = v3;
  }
}
