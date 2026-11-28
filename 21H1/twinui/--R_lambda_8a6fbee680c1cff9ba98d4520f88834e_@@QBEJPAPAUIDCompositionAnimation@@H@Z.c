/*
 * XREFs of ??R_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@QBEJPAPAUIDCompositionAnimation@@H@Z @ 0x10132F55
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133170 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCom.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall _lambda_8a6fbee680c1cff9ba98d4520f88834e_::operator()(_DWORD *this, _DWORD *a2, int a3)
{
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 12))(
                 *(_DWORD *)(*(_DWORD *)*this + 12),
                 *this,
                 *a2);
  if ( (int)v4 < 0
    || (v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 20))(
                       *(_DWORD *)(*(_DWORD *)*this + 20),
                       *this,
                       a2[1]),
        (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      812,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v4,
      v6,
      v7,
      v8);
  }
  return v4;
}
