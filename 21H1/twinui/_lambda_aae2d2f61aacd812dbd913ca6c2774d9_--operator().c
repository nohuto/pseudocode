/*
 * XREFs of _lambda_aae2d2f61aacd812dbd913ca6c2774d9_::operator() @ 0x1036337F
 * Callers:
 *     _lambda_aae2d2f61aacd812dbd913ca6c2774d9_::_lambda_invoker_stdcall_ @ 0x10363210 (_lambda_aae2d2f61aacd812dbd913ca6c2774d9_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall lambda_aae2d2f61aacd812dbd913ca6c2774d9_::operator()(_DWORD *a1)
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
    {
      if ( a1[3] == 1 )
      {
        (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, GUID *))(*(_DWORD *)v2 + 48))(
          *(_DWORD *)(*(_DWORD *)v2 + 48),
          v2,
          a1[1],
          a1[2],
          &GUID_NULL);
      }
      else if ( a1[2] == 2 )
      {
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 56))(*(_DWORD *)(*(_DWORD *)v2 + 56), v2, a1[1]);
      }
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
  }
  operator delete(a1);
  return 0;
}
