/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_ @ 0x103FC96F
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x103FC9F4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVStorageFile@Storage@Windows@@@Foundat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate::RuntimeClassInitialize @ 0x1013A614 (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Sto_ea_1013A614.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103FCB5C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationComplete_ea_103FCB5C.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_(
        _DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  signed int v4; // edi
  int v6[3]; // [esp+14h] [ebp-10h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  *this = 0;
  v7 = 0;
  v2 = operator new(0x24u);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>(v2);
  *v3 = &off_100121A8;
  v3[1] = &off_10012184;
  v3[7] = 0;
  v3[8] = 0;
  LOBYTE(v7) = 1;
  v6[0] = (int)v3;
  v4 = WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3 + 4))(*(_DWORD *)(*v3 + 4), v3);
    *this = v3;
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  return v4;
}
