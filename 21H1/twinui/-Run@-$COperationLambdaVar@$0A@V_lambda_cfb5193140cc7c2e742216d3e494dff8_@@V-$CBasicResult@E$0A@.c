/*
 * XREFs of ?Run@?$COperationLambdaVar@$0A@V_lambda_cfb5193140cc7c2e742216d3e494dff8_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UAEJW4AsyncStage@23@JAAV?$CBasicResult@E$0A@@23@@Z @ 0x101C4F10
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x101C0E94 (--R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 */

int __userpurge Windows::Internal::COperationLambdaVar<0,_lambda_cfb5193140cc7c2e742216d3e494dff8_,Windows::Internal::CBasicResult<unsigned char,0>,>::Run@<eax>(
        int a1@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        int a3,
        int a4,
        struct IUnknown **a5)
{
  int result; // eax

  result = a4;
  if ( a4 >= 0 )
    result = *(_DWORD *)(a1 + 56);
  if ( a3 == 1 && result >= 0 )
    return _lambda_cfb5193140cc7c2e742216d3e494dff8_::operator()(a1 + 8, a2, a5);
  return result;
}
