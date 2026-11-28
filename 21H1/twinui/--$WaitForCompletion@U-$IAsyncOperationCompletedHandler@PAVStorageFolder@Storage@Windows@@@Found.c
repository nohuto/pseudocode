/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x1010B6F4
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SGJXZ @ 0x10109665 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_ @ 0x1010B80B (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--IAsyncOperati.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_::InternalRelease @ 0x1010B8A0 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(
        _DWORD **this,
        int a2)
{
  int v3; // esi
  unsigned int v4; // ecx
  unsigned int v6; // [esp+0h] [ebp-34h]
  unsigned int v7; // [esp+4h] [ebp-30h]
  _DWORD **v8; // [esp+18h] [ebp-1Ch] BYREF
  int v9; // [esp+1Ch] [ebp-18h] BYREF
  int v10; // [esp+20h] [ebp-14h] BYREF
  _DWORD v11[3]; // [esp+24h] [ebp-10h] BYREF
  int v12; // [esp+30h] [ebp-4h]

  v8 = this;
  if ( this )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*this)[1])((*this)[1], this);
  v12 = 1;
  v11[0] = 0;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_::InternalRelease(v11);
  v3 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_();
  v9 = v3;
  if ( v3 >= 0 )
  {
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD))(*this)[6])((*this)[6], this, v11[0]);
    v9 = v3;
    if ( v3 >= 0 )
    {
      if ( SHProcessMessagesUntilEventsEx((HWND)1, (void **)0xFFFFFFFF, v4, 0, v6, v7) == -1 )
        v9 = -2147467259;
      v10 = 0;
      LOBYTE(v12) = 2;
      if ( v9 >= 0 && *(_DWORD *)(v11[0] + 28) != 1 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
               **this,
               this,
               &_GUID_00000036_0000_0000_c000_000000000046,
               &v10) >= 0 )
          (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v10 + 32))(*(_DWORD *)(*(_DWORD *)v10 + 32), v10, &v9);
      }
      LOBYTE(v12) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      v3 = v9;
    }
  }
  LOBYTE(v12) = 0;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder______::_2_::FTMEventDelegate_::InternalRelease(v11);
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v3;
}
