/*
 * XREFs of _lambda_f7ae7a3fbb5d94d8e18db77094f6dc05_::operator() @ 0x10366AA2
 * Callers:
 *     _lambda_f7ae7a3fbb5d94d8e18db77094f6dc05_::_lambda_invoker_stdcall_ @ 0x10366A00 (_lambda_f7ae7a3fbb5d94d8e18db77094f6dc05_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall lambda_f7ae7a3fbb5d94d8e18db77094f6dc05_::operator()(_DWORD *a1)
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
      if ( *((_BYTE *)a1 + 4) )
        (*(void (__thiscall **)(_DWORD, int, _DWORD, GUID *))(*(_DWORD *)v2 + 44))(
          *(_DWORD *)(*(_DWORD *)v2 + 44),
          v2,
          a1[2],
          &GUID_NULL);
      else
        (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, GUID *))(*(_DWORD *)v2 + 48))(
          *(_DWORD *)(*(_DWORD *)v2 + 48),
          v2,
          a1[2],
          0,
          &GUID_NULL);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
  }
  operator delete(a1);
  return 0;
}
