/*
 * XREFs of ?Run@?$COperationLambdaVar@$0A@V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UAEJW4AsyncStage@23@JAAVCNoResult@23@@Z @ 0x101C4F40
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z @ 0x101C0FE7 (--R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z.c)
 */

int __thiscall Windows::Internal::COperationLambdaVar<0,_lambda_eeaba1764d6ddada1fbbe8973f21f260_,Windows::Internal::CNoResult,>::Run(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  int result; // eax

  result = a3;
  if ( a3 >= 0 )
    result = this[12];
  if ( a2 == 1 && result >= 0 )
    return _lambda_eeaba1764d6ddada1fbbe8973f21f260_::operator()((int)(this + 2), (int)this);
  return result;
}
