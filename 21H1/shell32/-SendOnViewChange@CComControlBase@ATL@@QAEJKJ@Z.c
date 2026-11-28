/*
 * XREFs of ?SendOnViewChange@CComControlBase@ATL@@QAEJKJ@Z @ 0x69C81ED0
 * Callers:
 *     ?FireViewChange@CComControlBase@ATL@@QAEJXZ @ 0x69C7F87A (-FireViewChange@CComControlBase@ATL@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall ATL::CComControlBase::SendOnViewChange(ATL::CComControlBase *this, unsigned int a2, int a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, 1, -1);
  return 0;
}
