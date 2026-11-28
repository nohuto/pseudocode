/*
 * XREFs of ?_UncheckAllFilters@CFilterControl@@AAEXXZ @ 0x69A54B4B
 * Callers:
 *     ?OnPropCtrlInvoke@CFilterControl@@UAGJPAUIFilterCondition@@@Z @ 0x69A532C0 (-OnPropCtrlInvoke@CFilterControl@@UAGJPAUIFilterCondition@@@Z.c)
 *     ?_InsertFilters@CFilterControl@@AAEJH@Z @ 0x69A545BC (-_InsertFilters@CFilterControl@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFilterControl::_UncheckAllFilters(CFilterControl *this)
{
  int v2; // edx
  unsigned int i; // edi
  void (__thiscall *v4)(_DWORD, _DWORD, int, unsigned int, int, _DWORD); // ecx
  unsigned int v5; // [esp+8h] [ebp-8h] BYREF

  v2 = *((_DWORD *)this + 10);
  *((_DWORD *)this + 27) = 1;
  if ( (*(int (__thiscall **)(_DWORD, int, int, _DWORD, unsigned int *))(*(_DWORD *)v2 + 36))(
         *(_DWORD *)(*(_DWORD *)v2 + 36),
         v2,
         1,
         0,
         &v5) >= 0 )
  {
    for ( i = 0; i < v5; ++i )
    {
      v4 = *(void (__thiscall **)(_DWORD, _DWORD, int, unsigned int, int, _DWORD))(**((_DWORD **)this + 10) + 44);
      v4(v4, *((_DWORD *)this + 10), 1, i, -1, 0);
    }
  }
  *((_DWORD *)this + 27) = 0;
}
