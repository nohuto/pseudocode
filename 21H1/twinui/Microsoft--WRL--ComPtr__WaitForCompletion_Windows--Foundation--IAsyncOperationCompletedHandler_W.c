/*
 * XREFs of Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_::InternalRelease @ 0x1010B8A0
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x1010B6F4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Found.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_ @ 0x1010B80B (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--IAsyncOperati.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_::_ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_ @ 0x102A6D71 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationComple_ea_102A6D71.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1010B8D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$IAsyncOperatio.c)
 */

int __thiscall Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_::InternalRelease(
        int *this)
{
  int v1; // edx
  int result; // eax
  int (__stdcall *v3)(_DWORD); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Microsoft::WRL::FtmBase>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
