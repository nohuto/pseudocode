/*
 * XREFs of ?InsertRoot@CScopeDialog@@UAGJPAUIShellItem@@KKPAUIShellItemFilter@@@Z @ 0x69A55480
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CScopeDialog::InsertRoot(
        CScopeDialog *this,
        struct IShellItem *a2,
        unsigned int a3,
        unsigned int a4,
        struct IShellItemFilter *a5)
{
  int v5; // ecx

  v5 = *((_DWORD *)this + 8);
  if ( v5 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellItem *, unsigned int, unsigned int, struct IShellItemFilter *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return -2147418113;
}
