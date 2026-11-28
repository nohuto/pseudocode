/*
 * XREFs of ??R_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@QBEJPAPAUIDCompositionAnimation@@H@Z @ 0x1022C379
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D730 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCom.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall _lambda_c0db4f9b8d88f8f30d859dc265c31dc1_::operator()(_DWORD *this, _DWORD *a2, int a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 12))(
             *(_DWORD *)(*(_DWORD *)*this + 12),
             *this,
             *a2);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 20))(
             *(_DWORD *)(*(_DWORD *)*this + 20),
             *this,
             a2[1]);
  return result;
}
