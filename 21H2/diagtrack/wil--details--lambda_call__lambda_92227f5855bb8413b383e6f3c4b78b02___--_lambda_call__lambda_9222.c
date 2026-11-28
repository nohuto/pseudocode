/*
 * XREFs of wil::details::lambda_call__lambda_92227f5855bb8413b383e6f3c4b78b02___::_lambda_call__lambda_92227f5855bb8413b383e6f3c4b78b02___ @ 0x18014563C
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$0 @ 0x1802BC06D (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall wil::details::lambda_call__lambda_92227f5855bb8413b383e6f3c4b78b02___::_lambda_call__lambda_92227f5855bb8413b383e6f3c4b78b02___(
        _BYTE *a1)
{
  _BYTE *result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    **(_BYTE **)a1 = 0;
    result = *(_BYTE **)a1;
    *(_DWORD *)(*(_QWORD *)a1 + 160LL) = 0;
  }
  return result;
}
