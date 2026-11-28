/*
 * XREFs of ?InitItems@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@CGJIPAPAUIUnknown@@PAPBU_GUID@@PAVAgileRef@WRL@Microsoft@@@Z @ 0x1032C2C7
 * Callers:
 *     ??$?0V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QAE@$$QAV_lambda_4bb396c0cb0ec707961dc125d98283e3_@@PAUIPickerInitializationInfo@@@Z @ 0x10328B54 (--$-0V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@@-$COperationLambdaVar@$00V_lambda_4bb396c0cb0e.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall Windows::Internal::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::InitItems(
        int a1,
        IUnknown **a2,
        int a3,
        int a4)
{
  HRESULT result; // eax
  IUnknown **v5; // edi
  int v6; // ebx
  int v7; // ecx
  IAgileReference **v8; // esi
  int v9; // [esp+14h] [ebp+8h]
  int v10; // [esp+18h] [ebp+Ch]

  result = 0;
  v5 = a2;
  v6 = 0;
  v7 = a4 - (_DWORD)a2;
  v9 = a3 - (_DWORD)a2;
  v10 = a4 - (_DWORD)a2;
  do
  {
    if ( v6 )
      break;
    if ( *v5 )
    {
      v8 = (IAgileReference **)((char *)v5 + v7);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)((char *)v5 + v7));
      result = RoGetAgileReference(AGILEREFERENCE_DEFAULT, *(const IID **)((char *)v5 + v9), *v5, v8);
      v7 = v10;
    }
    v6 = 1;
    ++v5;
  }
  while ( result >= 0 );
  return result;
}
