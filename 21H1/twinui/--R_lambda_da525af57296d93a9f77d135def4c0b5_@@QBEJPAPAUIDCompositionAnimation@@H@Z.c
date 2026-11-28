/*
 * XREFs of ??R_lambda_da525af57296d93a9f77d135def4c0b5_@@QBEJPAPAUIDCompositionAnimation@@H@Z @ 0x100E28EF
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x100DD3B0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCom.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall _lambda_da525af57296d93a9f77d135def4c0b5_::operator()(_DWORD *this, _DWORD *a2, int a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 12))(
             *(_DWORD *)(*(_DWORD *)*this + 12),
             *this,
             *a2);
  if ( result >= 0 )
  {
    result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 20))(
               *(_DWORD *)(*(_DWORD *)*this + 20),
               *this,
               a2[1]);
    if ( result >= 0 )
    {
      result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 28))(
                 *(_DWORD *)(*(_DWORD *)*this + 28),
                 *this,
                 a2[2]);
      if ( result >= 0 )
        return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 36))(
                 *(_DWORD *)(*(_DWORD *)*this + 36),
                 *this,
                 a2[3]);
    }
  }
  return result;
}
