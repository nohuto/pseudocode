/*
 * XREFs of ?GetRootItems@CScopeDialog@@UAGJPAPAUIShellItemArray@@@Z @ 0x69A55130
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CScopeDialog::GetRootItems(CScopeDialog *this, struct IShellItemArray **a2)
{
  int v2; // ecx

  *a2 = 0;
  v2 = *((_DWORD *)this + 8);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellItemArray **))(*(_DWORD *)v2 + 40))(
             *(_DWORD *)(*(_DWORD *)v2 + 40),
             v2,
             a2);
  else
    return -2147418113;
}
