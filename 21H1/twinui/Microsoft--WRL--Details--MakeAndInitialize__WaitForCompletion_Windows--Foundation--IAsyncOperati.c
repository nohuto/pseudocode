/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_ @ 0x1010B80B
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x1010B6F4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Found.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_::InternalRelease @ 0x1010B8A0 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1010B982 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationCompletedHandler@PAV.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_(
        _DWORD *this)
{
  signed int v2; // edi
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  HANDLE Event; // eax
  bool v6; // sf
  signed int LastError; // eax
  _DWORD *v9; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  v2 = 0;
  *this = 0;
  v10 = 0;
  v3 = operator new(0x24u, (const struct std::nothrow_t *)std::nothrow);
  v4 = v3;
  if ( !v3 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Microsoft::WRL::FtmBase>(v3);
  *v4 = &off_100068C0;
  v4[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4[7] = 0;
  v4[8] = 0;
  LOBYTE(v10) = 1;
  v9 = v4;
  Event = CreateEventExW(0, 0, 0, 0x1F0003u);
  v4[8] = Event;
  if ( !Event )
  {
    LastError = GetLastError();
    v2 = LastError;
    v6 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_4;
    v2 = (unsigned __int16)LastError | 0x80070000;
  }
  v6 = v2 < 0;
LABEL_4:
  if ( !v6 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 4))(*(_DWORD *)(*v4 + 4), v4);
    *this = v4;
    v2 = 0;
  }
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_::InternalRelease(&v9);
  return v2;
}
