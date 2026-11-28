/*
 * XREFs of ?OnDoDefaultAccessibilityAction@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55900
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 */

HRESULT __stdcall CScopeDialog::OnDoDefaultAccessibilityAction(CScopeDialog *this, struct IShellItem *a2)
{
  HRESULT result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int, int))(**((_DWORD **)this + 4) + 44))(
             *(_DWORD *)(**((_DWORD **)this + 4) + 44),
             *((_DWORD *)this + 4),
             a2,
             1,
             1);
  if ( result >= 0 )
    return CScopeDialog::OnBeforeStateImageChange((CScopeDialog *)((char *)this - 12), a2);
  return result;
}
