/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate_ @ 0x69D08557
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x69D087D4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAUIRandomAccessStreamWithContentType@St.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate_::_ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate_ @ 0x6998B0CB (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate::RuntimeClassInitialize @ 0x69B5CC6E (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Sto_ea_69B5CC6E.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69D08A26 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationComplete_ea_69D08A26.c)
 */

signed int __thiscall Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate_(
        _DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  signed int v4; // edi
  _DWORD *v6; // [esp+10h] [ebp-14h] BYREF
  void *v7; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  *this = 0;
  v8 = 0;
  v2 = operator new(0x24u);
  v3 = v2;
  v7 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>,Microsoft::WRL::FtmBase>(v2);
    *v3 = &off_6981CA0C;
    v3[1] = &off_6981CA20;
    v3[7] = 0;
    v3[8] = 0;
    LOBYTE(v8) = 1;
    v6 = v3;
    v7 = 0;
    v4 = WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
    {
      if ( v3 )
        (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3 + 4))(*(_DWORD *)(*v3 + 4), v3);
      *this = v3;
      v4 = 0;
    }
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate_::_ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate_((int *)&v6);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v7);
  return v4;
}
