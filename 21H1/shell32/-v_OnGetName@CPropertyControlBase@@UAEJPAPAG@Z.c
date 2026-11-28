/*
 * XREFs of ?v_OnGetName@CPropertyControlBase@@UAEJPAPAG@Z @ 0x69BE8CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPropertyControlBase::v_OnGetName(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v2; // esi
  const OLECHAR *v3; // eax
  OLECHAR *v4; // edi
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  v2 = -2147418113;
  *a2 = 0;
  if ( *((_DWORD *)this + 9) )
  {
    v2 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID *))(**((_DWORD **)this + 9) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 9) + 24),
           *((_DWORD *)this + 9),
           &pv);
    if ( v2 >= 0 )
    {
      v2 = -2147024882;
      v3 = (const OLECHAR *)ShellConstructMessageStringW((int)g_hinst, 16925, pv);
      v4 = (OLECHAR *)v3;
      if ( v3 )
      {
        v2 = SHSysAllocString(v3, a2);
        LocalFree(v4);
      }
      CoTaskMemFree(pv);
    }
  }
  return v2;
}
