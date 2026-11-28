/*
 * XREFs of wil::details::lambda_call__lambda_b977741e06bc9ab2b2407d362564b401___::_lambda_call__lambda_b977741e06bc9ab2b2407d362564b401___ @ 0x180253DC0
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::dtor$1 @ 0x1802D36A9 (_Microsoft--Diagnostics--HttpRequest--WinHttpCompletionCallback_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_b977741e06bc9ab2b2407d362564b401___::_lambda_call__lambda_b977741e06bc9ab2b2407d362564b401___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    result = *(_QWORD *)a1;
    --*(_DWORD *)(*(_QWORD *)a1 + 260LL);
  }
  return result;
}
