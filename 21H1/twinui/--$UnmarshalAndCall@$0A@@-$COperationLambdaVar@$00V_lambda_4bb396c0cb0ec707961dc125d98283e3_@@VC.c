/*
 * XREFs of ??$UnmarshalAndCall@$0A@@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@AAEJABW4AsyncStage@12@AAJAAVCUpdateFilesAsyncVectorViewResult@@U?$sequence@$0A@@type_details@12@@Z @ 0x10329826
 * Callers:
 *     ?Run@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UAEJW4AsyncStage@23@JAAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032CB60 (-Run@-$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVect.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A (--R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInit.c)
 */

int __thiscall Windows::Internal::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::UnmarshalAndCall<0>(
        int this,
        int *a2,
        int *a3,
        Windows::Internal::CResultBase *a4,
        int a5)
{
  void *v6; // eax
  int v7; // edx
  int v8; // esi
  void *v10; // [esp+Ch] [ebp-10h] BYREF

  v6 = 0;
  v10 = 0;
  v7 = *a3;
  if ( *a3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    v7 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)(this + 16),
           &_GUID_22b2c3ad_27be_4d12_a397_55af0e673d00,
           &v10);
    v6 = v10;
    *a3 = v7;
  }
  v8 = _lambda_4bb396c0cb0ec707961dc125d98283e3_::operator()(*a2, v7, (int)v6, a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v8;
}
