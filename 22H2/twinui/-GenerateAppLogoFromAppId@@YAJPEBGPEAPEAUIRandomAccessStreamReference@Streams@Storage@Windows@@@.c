/*
 * XREFs of ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803782F0
 * Callers:
 *     ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x180374360 (-GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Strea.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180377E98 (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180378A04 (-GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GU.c)
 */

__int64 __fastcall GenerateAppLogoFromAppId(
        PCWSTR pszItem,
        struct Windows::Storage::Streams::IRandomAccessStreamReference **a2)
{
  int StreamFromSharedBitmap; // ebx
  int v5; // eax
  void *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h] BYREF
  void *ppv; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  StreamFromSharedBitmap = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             pszItem,
                             &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
                             &ppv);
  if ( StreamFromSharedBitmap >= 0 )
  {
    v13 = 0LL;
    v5 = ScaleRelativePixelsForDevice(1LL);
    v6 = ppv;
    LODWORD(v10) = v5;
    HIDWORD(v10) = v5;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    StreamFromSharedBitmap = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
                               v6,
                               v10,
                               40LL,
                               &v13);
    if ( StreamFromSharedBitmap >= 0 )
    {
      v12 = 0LL;
      StreamFromSharedBitmap = GetStreamFromSharedBitmap(v13, v7, &v11);
      if ( StreamFromSharedBitmap >= 0 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        StreamFromSharedBitmap = CreateRandomAccessStreamOverStream(
                                   v12,
                                   0LL,
                                   &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   &v11);
        if ( StreamFromSharedBitmap >= 0 )
        {
          v10 = 0LL;
          v16 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Storage.Streams.RandomAccessStreamReference",
            0x34u,
            0x33u);
          StreamFromSharedBitmap = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                                     v16,
                                     &v10);
          if ( StreamFromSharedBitmap >= 0 )
            StreamFromSharedBitmap = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Storage::Streams::IRandomAccessStreamReference **))(*(_QWORD *)v10 + 64LL))(
                                       v10,
                                       v11,
                                       a2);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      }
      v8 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)StreamFromSharedBitmap;
}
