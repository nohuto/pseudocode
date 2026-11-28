/*
 * XREFs of ?get_accRole@CSHAccessibleBase@@UAGJUtagVARIANT@@PAU2@@Z @ 0x69CB2370
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleBase::get_accRole(
        CSHAccessibleBase *this,
        struct tagVARIANT a2,
        struct tagVARIANT *pvarg)
{
  struct tagVARIANT *v3; // edi
  HRESULT result; // eax

  v3 = pvarg;
  VariantInit(pvarg);
  result = CSHAccessibleBase::_ValidateAccChild(this, &a2);
  if ( result >= 0 )
  {
    if ( a2.lVal )
    {
      return -2147352573;
    }
    else
    {
      v3->vt = 3;
      v3->lVal = (*(int (__thiscall **)(CSHAccessibleBase *))(*(_DWORD *)this + 136))(this);
      return 0;
    }
  }
  return result;
}
