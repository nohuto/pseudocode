/*
 * XREFs of ?GetIconLocation@CShortcut@@UAGJPAPAGPAH@Z @ 0x69CCD370
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CShortcut::GetIconLocation(CShortcut *this, unsigned __int16 **a2, int *a3)
{
  int result; // eax
  unsigned int v4[130]; // [esp+4h] [ebp-20Ch] BYREF

  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  result = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int, int *))(**((_DWORD **)this + 10) + 64))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 64),
             *((_DWORD *)this + 10),
             v4,
             260,
             a3);
  if ( result >= 0 )
    return SHSysAllocString((const OLECHAR *)v4, a2);
  return result;
}
