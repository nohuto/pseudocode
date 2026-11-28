/*
 * XREFs of ??$?0V_lambda_3f38bce8aed2347495e77c774b16575f_@@@?$COperationLambdaVar@$0A@V_lambda_3f38bce8aed2347495e77c774b16575f_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_3f38bce8aed2347495e77c774b16575f_@@@Z @ 0x1801582D4
 * Callers:
 *     ??$MakeAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_3f38bce8aed2347495e77c774b16575f_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@$$QEAV_lambda_3f38bce8aed2347495e77c774b16575f_@@@Z @ 0x180159E40 (--$MakeAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18003DB44 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_3f38bce8aed2347495e77c774b16575f_,Windows::Internal::CBasicResult<unsigned char,0>,>::COperationLambdaVar<0,_lambda_3f38bce8aed2347495e77c774b16575f_,Windows::Internal::CBasicResult<unsigned char,0>,>(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 36) = *(_BYTE *)(a2 + 28);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = &Windows::Internal::COperationLambdaVar<0,_lambda_3f38bce8aed2347495e77c774b16575f_,Windows::Internal::CBasicResult<unsigned char,0>,>::`vftable';
  `vector constructor iterator'(
    (char *)(a1 + 72),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *(_DWORD *)(a1 + 64) = 0;
  return a1;
}
