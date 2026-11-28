/*
 * XREFs of ?_lambda_invoker_stdcall_@_lambda_962b94425589bcf627022e409ea9f89c_@@CGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x1012AB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall _lambda_962b94425589bcf627022e409ea9f89c_::_lambda_invoker_stdcall_(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  BOOL result; // eax

  byte_1043C24C = 1;
  Microsoft::WRL::Details::ModuleBase::module_ = (int)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_;
  result = 1;
  Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_ = (int)&Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::`vftable';
  return result;
}
