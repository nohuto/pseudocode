/*
 * XREFs of ?_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z @ 0x69A58EAE
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?_ClearControls@CScopeDialog@@AAEJXZ @ 0x69A5699E (-_ClearControls@CScopeDialog@@AAEJXZ.c)
 *     ?_DisplayNewScope@CScopeDialog@@AAEJXZ @ 0x69A56D08 (-_DisplayNewScope@CScopeDialog@@AAEJXZ.c)
 *     ?_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z @ 0x69A58EAE (-_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z @ 0x69A58EAE (-_UpdateChildren@CScopeDialog@@AAEJPAUIShellItem@@H@Z.c)
 */

int __thiscall CScopeDialog::_UpdateChildren(CScopeDialog *this, IUnknown *a2, int a3)
{
  int v4; // edx
  int updated; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, IUnknown *, int, IUnknown **); // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, IUnknown *, int); // ecx
  IUnknown *punk; // [esp+10h] [ebp-Ch] BYREF
  IUnknown *ppunk; // [esp+14h] [ebp-8h] BYREF

  ppunk = a2;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))a2->AddRef)(a2->AddRef, a2);
  v4 = 5;
  updated = 0;
  do
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, IUnknown *, int, IUnknown **))(**((_DWORD **)this + 8) + 72);
    if ( v6(v6, *((_DWORD *)this + 8), ppunk, v4, &punk) )
      break;
    IUnknown_Set(&ppunk, punk);
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, IUnknown *, int))(**((_DWORD **)this + 8) + 60);
    updated = v7(v7, *((_DWORD *)this + 8), ppunk, a3);
    if ( updated >= 0 )
      updated = CScopeDialog::_UpdateChildren(this, (struct IShellItem *)ppunk, a3);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    v4 = 0;
  }
  while ( updated >= 0 );
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
  return updated;
}
