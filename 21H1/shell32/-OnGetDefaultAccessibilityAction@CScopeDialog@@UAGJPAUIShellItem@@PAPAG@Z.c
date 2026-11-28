/*
 * XREFs of ?OnGetDefaultAccessibilityAction@CScopeDialog@@UAGJPAUIShellItem@@PAPAG@Z @ 0x69A55940
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CScopeDialog::OnGetDefaultAccessibilityAction(
        CScopeDialog *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, struct IShellItem *, int *); // ecx
  const OLECHAR *v5; // ecx
  int v6; // [esp+8h] [ebp-8h] BYREF

  result = -2147467259;
  if ( *((_DWORD *)this + 22) )
  {
    if ( *((_DWORD *)this + 23) )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int *))(**((_DWORD **)this + 4) + 56);
      result = v4(v4, *((_DWORD *)this + 4), a2, &v6);
      if ( result >= 0 )
      {
        if ( v6 == 1 )
        {
LABEL_8:
          v5 = (const OLECHAR *)*((_DWORD *)this + 21);
          return SHSysAllocString(v5, a3);
        }
        if ( v6 != 2 )
        {
          if ( v6 != 3 )
          {
            if ( v6 == 4 )
              goto LABEL_8;
LABEL_12:
            v5 = (const OLECHAR *)*((_DWORD *)this + 23);
            return SHSysAllocString(v5, a3);
          }
          if ( (*((_BYTE *)this + 28) & 4) != 0 )
            goto LABEL_12;
        }
        v5 = (const OLECHAR *)*((_DWORD *)this + 22);
        return SHSysAllocString(v5, a3);
      }
    }
  }
  return result;
}
