/*
 * XREFs of _lambda_1286ccccfc3ad93597fa7f5dc7a034f6_::operator() @ 0x102AF34A
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_1286ccccfc3ad93597fa7f5dc7a034f6___::DoInvoke @ 0x102AF770 (DirectUI--SimpleTimer--InvokeHelper__lambda_1286ccccfc3ad93597fa7f5dc7a034f6___--DoInvoke.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_1286ccccfc3ad93597fa7f5dc7a034f6_::operator()(_DWORD *this)
{
  _QWORD *v1; // edi
  ULONGLONG v2; // rax

  v1 = (_QWORD *)*this;
  v2 = GetTickCount64() - v1[11];
  if ( v2 > 0x32 )
    LODWORD(v2) = (*(int (__thiscall **)(_QWORD *, int, int))(*(_DWORD *)v1 + 84))(v1, (int)v1 + 44, 1);
  return v2;
}
