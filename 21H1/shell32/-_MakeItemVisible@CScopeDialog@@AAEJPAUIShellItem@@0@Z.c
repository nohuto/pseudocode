/*
 * XREFs of ?_MakeItemVisible@CScopeDialog@@AAEJPAUIShellItem@@0@Z @ 0x69A5801D
 * Callers:
 *     ?OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z @ 0x69A55E40 (-OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z.c)
 *     ?_DisplayNewScope@CScopeDialog@@AAEJXZ @ 0x69A56D08 (-_DisplayNewScope@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CScopeDialog::_MakeItemVisible(CScopeDialog *this, struct IShellItem *a2, struct IShellItem *a3)
{
  void (__thiscall *v4)(_DWORD, _DWORD, struct IShellItem *, int, int); // ecx

  (*(void (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int, int))(**((_DWORD **)this + 8) + 44))(
    *(_DWORD *)(**((_DWORD **)this + 8) + 44),
    *((_DWORD *)this + 8),
    a3,
    2,
    2);
  (*(void (__thiscall **)(_DWORD, _DWORD, struct IShellItem *))(**((_DWORD **)this + 8) + 64))(
    *(_DWORD *)(**((_DWORD **)this + 8) + 64),
    *((_DWORD *)this + 8),
    a2);
  v4 = *(void (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int, int))(**((_DWORD **)this + 8) + 44);
  v4(v4, *((_DWORD *)this + 8), a2, 3, 3);
  return 0;
}
