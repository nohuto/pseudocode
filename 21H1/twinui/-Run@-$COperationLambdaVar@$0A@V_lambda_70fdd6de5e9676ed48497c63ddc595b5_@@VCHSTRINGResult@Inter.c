/*
 * XREFs of ?Run@?$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAEJW4AsyncStage@23@JAAVCHSTRINGResult@23@@Z @ 0x101C4EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0D41 (--R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 */

int __thiscall Windows::Internal::COperationLambdaVar<0,_lambda_70fdd6de5e9676ed48497c63ddc595b5_,Windows::Internal::CHSTRINGResult,>::Run(
        _DWORD *this,
        int a2,
        int a3,
        _DWORD *a4)
{
  int result; // eax

  result = a3;
  if ( a3 >= 0 )
    result = this[16];
  if ( a2 == 1 && result >= 0 )
    return _lambda_70fdd6de5e9676ed48497c63ddc595b5_::operator()((int)(this + 2), a4);
  return result;
}
