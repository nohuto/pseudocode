/*
 * XREFs of ?_ClearControls@CScopeDialog@@AAEJXZ @ 0x69A5699E
 * Callers:
 *     ?_DisplayNewScope@CScopeDialog@@AAEJXZ @ 0x69A56D08 (-_DisplayNewScope@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z @ 0x69A58EAE (-_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z.c)
 */

int __thiscall CScopeDialog::_ClearControls(CScopeDialog *this)
{
  int updated; // ebx
  int (__thiscall *v3)(_DWORD, _DWORD, void **); // ecx
  unsigned int i; // edi
  struct IShellItem *v7; // [esp+10h] [ebp-10h] BYREF
  void *v8; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+18h] [ebp-8h] BYREF

  updated = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 15) + 28))(
              *(_DWORD *)(**((_DWORD **)this + 15) + 28),
              *((_DWORD *)this + 15));
  if ( updated >= 0 )
  {
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, void **))(**((_DWORD **)this + 8) + 40);
    updated = v3(v3, *((_DWORD *)this + 8), &v8);
    if ( updated >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 28))(
        *(_DWORD *)(*(_DWORD *)v8 + 28),
        v8,
        &v9);
      for ( i = 0; i < v9; ++i )
      {
        updated = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IShellItem **))(*(_DWORD *)v8 + 32))(
                    *(_DWORD *)(*(_DWORD *)v8 + 32),
                    v8,
                    i,
                    &v7);
        if ( updated >= 0 )
        {
          updated = CScopeDialog::_UpdateChildren(this, v7, 1);
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v7->lpVtbl->Release)(
            v7->lpVtbl->Release,
            v7);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return updated;
}
