/*
 * XREFs of ??_E?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAEPAXI@Z @ 0x101C13F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAE@XZ @ 0x101C0786 (--1-$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Interna.c)
 */

void *__thiscall Windows::Internal::COperationLambdaVar<0,_lambda_4f9313d2456badc36e15a1b9f02e99cc_,Windows::Internal::CHSTRINGResult,>::`vector deleting destructor'(
        void *this,
        char a2)
{
  Windows::Internal::COperationLambdaVar<0,_lambda_4f9313d2456badc36e15a1b9f02e99cc_,Windows::Internal::CHSTRINGResult,>::~COperationLambdaVar<0,_lambda_4f9313d2456badc36e15a1b9f02e99cc_,Windows::Internal::CHSTRINGResult,>();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
