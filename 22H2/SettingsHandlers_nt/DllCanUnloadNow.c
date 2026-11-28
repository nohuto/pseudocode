/*
 * XREFs of DllCanUnloadNow @ 0x180010020
 * Callers:
 *     <none>
 * Callees:
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x180010F60 (-TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT CanUnloadNow; // ecx
  struct Microsoft::WRL::Details::ModuleBase *v1; // rdx
  bool v2; // r9

  CanUnloadNow = NdrDllCanUnloadNow(&gPFactory);
  if ( !CanUnloadNow )
  {
    InitOnceExecuteOnce(
      &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
      _lambda_5f1dd388c03885d19ee806198d2ac5ef_::_lambda_invoker_cdecl_,
      0LL,
      0LL);
    byte_180351000 = 1;
    return !Microsoft::WRL::Details::TerminateMap(
              (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
              v1,
              0LL,
              v2);
  }
  return CanUnloadNow;
}
