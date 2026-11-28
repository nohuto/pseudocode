/*
 * XREFs of ?Run@?$COperationLambdaVar@$0A@V_lambda_3f38bce8aed2347495e77c774b16575f_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x180163780
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_3f38bce8aed2347495e77c774b16575f_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x18015DE08 (--R_lambda_3f38bce8aed2347495e77c774b16575f_@@QEAAJAEAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_3f38bce8aed2347495e77c774b16575f_,Windows::Internal::CBasicResult<unsigned char,0>,>::Run(
        __int64 a1,
        int a2,
        int a3,
        IUnknown **a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 64);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)_lambda_3f38bce8aed2347495e77c774b16575f_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
