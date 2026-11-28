/*
 * XREFs of _lambda_38a0e7e689a7da2eaefdae9664198432_::operator() @ 0x10401D63
 * Callers:
 *     _lambda_38a0e7e689a7da2eaefdae9664198432_::_lambda_invoker_stdcall_ @ 0x10401CC0 (_lambda_38a0e7e689a7da2eaefdae9664198432_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall lambda_38a0e7e689a7da2eaefdae9664198432_::operator()(_DWORD *a1)
{
  int v2; // [esp+8h] [ebp-4h] BYREF

  if ( CoInitializeEx(0, 0) >= 0 )
  {
    v2 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
    if ( (int)CoreQueryWindowService(*a1, &IID_IImmersiveSettings, &_GUID_7665c60a_c9a7_4306_ae31_bf520214fa71, &v2) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 20))(*(_DWORD *)(*(_DWORD *)v2 + 20), v2, a1[1]);
    CoUninitialize();
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
  }
  operator delete(a1);
  return 0;
}
