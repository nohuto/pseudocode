/*
 * XREFs of ??_E?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UAEPAXI@Z @ 0x1032AC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

void *__thiscall Windows::Internal::COperationLambdaVar<1,_lambda_4bb396c0cb0ec707961dc125d98283e3_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::`vector deleting destructor'(
        void *this,
        char a2)
{
  `eh vector destructor iterator'(
    (char *)this + 16,
    4u,
    2,
    (wil::TraceLoggingProvider *)_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 2);
  *(_DWORD *)this = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
