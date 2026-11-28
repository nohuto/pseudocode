/*
 * XREFs of ?accSelect@CSHAccessibleHWNDBase@@UAGJJUtagVARIANT@@@Z @ 0x69CB2080
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleHWNDBase::accSelect(CSHAccessibleHWNDBase *this, char a2, struct tagVARIANT a3)
{
  HRESULT v3; // edi
  HWND v4; // eax
  HWND v5; // esi

  v3 = CSHAccessibleBase::_ValidateAccChild(this, &a3);
  if ( v3 >= 0 )
  {
    v3 = 1;
    if ( !a3.lVal )
    {
      v4 = (HWND)(*(int (__thiscall **)(CSHAccessibleHWNDBase *))(*(_DWORD *)this + 116))(this);
      v5 = v4;
      if ( (a2 & 1) != 0 )
      {
        if ( IsWindow(v4) )
        {
          SetFocus(v5);
          return 0;
        }
      }
    }
  }
  return v3;
}
