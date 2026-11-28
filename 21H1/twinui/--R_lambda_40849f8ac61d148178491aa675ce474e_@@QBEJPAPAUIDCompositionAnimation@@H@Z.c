/*
 * XREFs of ??R_lambda_40849f8ac61d148178491aa675ce474e_@@QBEJPAPAUIDCompositionAnimation@@H@Z @ 0x1022C306
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D3A0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCom.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall _lambda_40849f8ac61d148178491aa675ce474e_::operator()(_DWORD *this, _DWORD *a2, int a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 20))(
             *(_DWORD *)(*(_DWORD *)*this + 20),
             *this,
             *a2);
  if ( result >= 0 )
  {
    result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 28))(
               *(_DWORD *)(*(_DWORD *)*this + 28),
               *this,
               a2[1]);
    if ( result >= 0 )
    {
      result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 36))(
                 *(_DWORD *)(*(_DWORD *)*this + 36),
                 *this,
                 a2[2]);
      if ( result >= 0 )
        return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 12))(
                 *(_DWORD *)(*(_DWORD *)*this + 12),
                 *this,
                 a2[3]);
    }
  }
  return result;
}
