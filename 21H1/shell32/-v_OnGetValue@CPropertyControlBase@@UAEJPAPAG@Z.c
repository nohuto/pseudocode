/*
 * XREFs of ?v_OnGetValue@CPropertyControlBase@@UAEJPAPAG@Z @ 0x69BE8D70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPropertyControlBase::v_OnGetValue(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v2; // esi
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  v2 = -2147418113;
  *a2 = 0;
  if ( *((_DWORD *)this + 9) )
  {
    v2 = (*(int (__thiscall **)(_DWORD, char *, LPVOID *))(*((_DWORD *)this + 7) + 76))(
           *(_DWORD *)(*((_DWORD *)this + 7) + 76),
           (char *)this + 28,
           &pv);
    if ( v2 >= 0 )
    {
      v2 = SHSysAllocString((const OLECHAR *)pv, a2);
      CoTaskMemFree(pv);
    }
  }
  return v2;
}
