/*
 * XREFs of ?_lambda_invoker_stdcall_@_lambda_3bc8fd1c8a33b33b192fdb3aab8a6e20_@@CGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x1012AB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall _lambda_3bc8fd1c8a33b33b192fdb3aab8a6e20_::_lambda_invoker_stdcall_(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  BOOL result; // eax

  byte_1043C254 = 1;
  Microsoft::WRL::Details::ModuleBase::module_ = (int)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_;
  result = 1;
  Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_ = (int)&Microsoft::WRL::Details::DefaultModule<5>::`vftable';
  return result;
}
