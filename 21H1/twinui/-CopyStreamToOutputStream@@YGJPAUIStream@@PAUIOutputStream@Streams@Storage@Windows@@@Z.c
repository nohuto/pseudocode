/*
 * XREFs of ?CopyStreamToOutputStream@@YGJPAUIStream@@PAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x103F9C2D
 * Callers:
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UAGJPAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x103FAEF0 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UAGJPAUIOutputStream@Streams@Storage@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@_K_K@Foundation@Windows@@U?$IAsyncOperationWithProgress@_K_K@23@@@YGJPAU?$IAsyncOperationWithProgress@_K_K@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x103F8C57 (--$WaitForCompletion@U-$IAsyncOperationWithProgressCompletedHandler@_K_K@Foundation@Windows@@U-$.c)
 */

HRESULT __fastcall CopyStreamToOutputStream(IStream *a1, int a2)
{
  HRESULT ActivationFactory; // esi
  int v5; // esi
  int v6; // edi
  int v7; // ecx
  int v9; // [esp+Ch] [ebp-28h] BYREF
  int v10; // [esp+10h] [ebp-24h] BYREF
  _DWORD **v11; // [esp+14h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-1Ch] BYREF
  int v13; // [esp+2Ch] [ebp-8h]

  ActivationFactory = IStream_Reset(a1);
  if ( ActivationFactory >= 0 )
  {
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    ActivationFactory = CreateRandomAccessStreamOverStream(a1, 0, &_GUID_905a0fe2_bc53_11df_8c49_001e4fc686da, &v9);
    if ( ActivationFactory >= 0 )
    {
      v10 = 0;
      v13 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Storage.Streams.RandomAccessStream",
        0x2Bu,
        0x2Au);
      v5 = v13;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      ActivationFactory = RoGetActivationFactory(v5, &_GUID_524cedcf_6e29_4ce5_9573_6b753db66c3a, &v10);
      if ( ActivationFactory >= 0 )
      {
        v11 = 0;
        v6 = v10;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
        ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD ***))(*(_DWORD *)v6 + 24))(
                              *(_DWORD *)(*(_DWORD *)v6 + 24),
                              v6,
                              v9,
                              a2,
                              &v11);
        if ( ActivationFactory >= 0 )
          ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<unsigned __int64,unsigned __int64>,Windows::Foundation::IAsyncOperationWithProgress<unsigned __int64,unsigned __int64>>(
                                v11,
                                v7);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  }
  return ActivationFactory;
}
