/*
 * XREFs of ??_E?$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAEPAXI@Z @ 0x101C1420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAE@XZ @ 0x101C07CB (--1-$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Interna.c)
 */

void *__thiscall Windows::Internal::COperationLambdaVar<0,_lambda_70fdd6de5e9676ed48497c63ddc595b5_,Windows::Internal::CHSTRINGResult,>::`vector deleting destructor'(
        void *this,
        char a2)
{
  Windows::Internal::COperationLambdaVar<0,_lambda_70fdd6de5e9676ed48497c63ddc595b5_,Windows::Internal::CHSTRINGResult,>::~COperationLambdaVar<0,_lambda_70fdd6de5e9676ed48497c63ddc595b5_,Windows::Internal::CHSTRINGResult,>();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
