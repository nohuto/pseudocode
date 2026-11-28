/*
 * XREFs of ?get_Path@CShortcut@@UAGJPAPAG@Z @ 0x69CCD750
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CShortcut::get_Path(CShortcut *this, unsigned __int16 **a2)
{
  int result; // eax
  unsigned int v3[130]; // [esp+4h] [ebp-20Ch] BYREF

  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  result = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int, _DWORD, _DWORD))(**((_DWORD **)this + 10) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 12),
             *((_DWORD *)this + 10),
             v3,
             260,
             0,
             0);
  if ( result >= 0 )
    return SHSysAllocString((const OLECHAR *)v3, a2);
  return result;
}
