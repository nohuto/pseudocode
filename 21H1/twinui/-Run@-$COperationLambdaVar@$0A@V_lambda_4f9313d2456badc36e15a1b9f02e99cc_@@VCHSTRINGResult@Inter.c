/*
 * XREFs of ?Run@?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAEJW4AsyncStage@23@JAAVCHSTRINGResult@23@@Z @ 0x101C4EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0C17 (--R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 */

int __thiscall Windows::Internal::COperationLambdaVar<0,_lambda_4f9313d2456badc36e15a1b9f02e99cc_,Windows::Internal::CHSTRINGResult,>::Run(
        _DWORD *this,
        int a2,
        int a3,
        _DWORD *a4)
{
  int result; // eax

  result = a3;
  if ( a3 >= 0 )
    result = this[9];
  if ( a2 == 1 && result >= 0 )
    return _lambda_4f9313d2456badc36e15a1b9f02e99cc_::operator()((int)(this + 1), a4);
  return result;
}
