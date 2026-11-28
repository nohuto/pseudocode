/*
 * XREFs of _lambda_42712a07cd4cbad4f01b826ccfb94abe_::operator() @ 0x10366F16
 * Callers:
 *     _lambda_42712a07cd4cbad4f01b826ccfb94abe_::_lambda_invoker_stdcall_ @ 0x10366E90 (_lambda_42712a07cd4cbad4f01b826ccfb94abe_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall lambda_42712a07cd4cbad4f01b826ccfb94abe_::operator()(_DWORD *a1)
{
  int v2; // [esp+8h] [ebp-4h] BYREF

  if ( CoInitializeEx(0, 0) >= 0 )
  {
    v2 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
    if ( (int)CoreQueryWindowService(
                *a1,
                &IID_IImmersiveAccountsSettings,
                &_GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                &v2) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD, GUID *))(*(_DWORD *)v2 + 52))(
        *(_DWORD *)(*(_DWORD *)v2 + 52),
        v2,
        a1[1],
        &GUID_NULL);
    CoUninitialize();
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
  }
  operator delete(a1);
  return 0;
}
