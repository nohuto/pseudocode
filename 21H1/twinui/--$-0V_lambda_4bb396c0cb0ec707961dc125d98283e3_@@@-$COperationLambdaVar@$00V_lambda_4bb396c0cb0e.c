/*
 * XREFs of ??$?0V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QAE@$$QAV_lambda_4bb396c0cb0ec707961dc125d98283e3_@@PAUIPickerInitializationInfo@@@Z @ 0x10328B54
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PAUIInspectable@@PAPAU?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1032CFF0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUW.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x10127B91 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ?InitItems@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@CGJIPAPAUIUnknown@@PAPBU_GUID@@PAVAgileRef@WRL@Microsoft@@@Z @ 0x1032C2C7 (-InitItems@-$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsy.c)
 */

char *__thiscall Windows::Internal::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>(
        char *this,
        _DWORD *a2,
        int a3)
{
  _DWORD *v4; // ecx
  _DWORD *v5; // edx
  GUID *v7; // [esp+1Ch] [ebp-10h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v7 = (GUID *)this;
  *(_DWORD *)this = &CCrashDetector::CHandler::`vftable';
  v4 = this + 8;
  v8 = 0;
  v5 = a2 + 1;
  *((_DWORD *)this + 1) = *a2;
  *v4 = 0;
  if ( v4 != a2 + 1 )
  {
    *v4 = *v5;
    *v5 = 0;
  }
  LOBYTE(v8) = 1;
  *(_DWORD *)this = &Windows::Internal::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::`vftable';
  *((_DWORD *)this + 3) = 0;
  `eh vector constructor iterator'(
    this + 16,
    4u,
    2,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    (wil::TraceLoggingProvider *)_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_);
  v7 = &_GUID_22b2c3ad_27be_4d12_a397_55af0e673d00;
  *((_DWORD *)this + 3) = Windows::Internal::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::InitItems(
                            &v7,
                            this + 16);
  return this;
}
