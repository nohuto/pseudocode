/*
 * XREFs of ?get_accState@CSHAccessibleHWNDBase@@UAGJUtagVARIANT@@PAU2@@Z @ 0x69CB2450
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleHWNDBase::get_accState(
        CSHAccessibleHWNDBase *this,
        struct tagVARIANT a2,
        struct tagVARIANT *pvarg)
{
  struct tagVARIANT *v3; // ebx
  HRESULT result; // eax
  int v5; // edi
  HWND v6; // esi

  v3 = pvarg;
  VariantInit(pvarg);
  result = CSHAccessibleBase::_ValidateAccChild(this, &a2);
  if ( result >= 0 )
  {
    if ( a2.lVal )
    {
      return 1;
    }
    else
    {
      v5 = 256;
      v6 = (HWND)(*(int (__thiscall **)(CSHAccessibleHWNDBase *))(*(_DWORD *)this + 116))(this);
      if ( GetFocus() == v6 )
      {
        v5 = 260;
      }
      else if ( IsWindowEnabled(v6) )
      {
        v5 = 1048832;
      }
      if ( !IsWindowVisible(v6) )
        v5 |= 0x8000u;
      v3->vt = 3;
      result = 0;
      v3->lVal = v5;
    }
  }
  return result;
}
