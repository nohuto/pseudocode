/*
 * XREFs of ?Run@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UAEJW4AsyncStage@23@JAAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032CB60
 * Callers:
 *     <none>
 * Callees:
 *     ??$UnmarshalAndCall@$0A@@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@AAEJABW4AsyncStage@12@AAJAAVCUpdateFilesAsyncVectorViewResult@@U?$sequence@$0A@@type_details@12@@Z @ 0x10329826 (--$UnmarshalAndCall@$0A@@-$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VC.c)
 */

int __thiscall Windows::Internal::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::Run(
        _DWORD *this,
        int a2,
        int a3,
        Windows::Internal::CResultBase *a4)
{
  if ( a3 >= 0 )
    a3 = this[3];
  return Windows::Internal::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::UnmarshalAndCall<0>(
           (int)this,
           &a2,
           &a3,
           a4,
           (int)this);
}
