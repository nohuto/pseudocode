/*
 * XREFs of ??R_lambda_eab9fb201ce16accc976e31532a5e8ff_@@QBEXXZ @ 0x1013DFD2
 * Callers:
 *     ??1?$lambda_call@V_lambda_eab9fb201ce16accc976e31532a5e8ff_@@@details@wil@@QAE@XZ @ 0x1013DF37 (--1-$lambda_call@V_lambda_eab9fb201ce16accc976e31532a5e8ff_@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall _lambda_eab9fb201ce16accc976e31532a5e8ff_::operator()(char *this)
{
  void *v1; // eax
  unsigned int v2; // [esp+0h] [ebp-8h]
  const char *v3; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)this + 4) + 40))(
                 *(_DWORD *)(**(_DWORD **)(*(_DWORD *)this + 4) + 40),
                 *(_DWORD *)(*(_DWORD *)this + 4),
                 *((_DWORD *)this + 2),
                 *((_DWORD *)this + 3));
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      v1,
      v2,
      v3,
      savedregs);
}
