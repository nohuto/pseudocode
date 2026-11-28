/*
 * XREFs of ?GenerateAppLogoFromAppId@@YGJPBGPAPAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1036A74A
 * Callers:
 *     ?GenerateAppLogoFromAppId@CSharePlatformHost@@UAGJPBGPAPAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x103674F0 (-GenerateAppLogoFromAppId@CSharePlatformHost@@UAGJPBGPAPAUIRandomAccessStreamReference@Streams@S.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetStreamFromSharedBitmap@@YGJPAUISharedBitmap@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z @ 0x1036ACEB (-GetStreamFromSharedBitmap@@YGJPAUISharedBitmap@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@.c)
 */

HRESULT __fastcall GenerateAppLogoFromAppId(const WCHAR *a1, int a2)
{
  HRESULT StreamFromSharedBitmap; // esi
  int v4; // eax
  void *v5; // edi
  int v6; // ebx
  int v7; // ecx
  int v8; // esi
  int StackCookie; // [esp+20h] [ebp-34h] BYREF
  int StackCookie_4; // [esp+24h] [ebp-30h] BYREF
  int v12; // [esp+28h] [ebp-2Ch] BYREF
  int v13; // [esp+2Ch] [ebp-28h] BYREF
  void *ppv; // [esp+30h] [ebp-24h] BYREF
  int v15; // [esp+34h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+38h] [ebp-1Ch] BYREF
  int v17; // [esp+4Ch] [ebp-8h]

  ppv = 0;
  v15 = a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  StreamFromSharedBitmap = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a1,
                             &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
                             &ppv);
  if ( StreamFromSharedBitmap >= 0 )
  {
    v13 = 0;
    v4 = ScaleRelativePixelsForDevice(1, 30.0);
    v5 = ppv;
    v6 = v4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    StreamFromSharedBitmap = (*(int (__thiscall **)(_DWORD, void *, int, int, int, int *))(*(_DWORD *)v5 + 16))(
                               *(_DWORD *)(*(_DWORD *)v5 + 16),
                               v5,
                               v6,
                               v6,
                               40,
                               &v13);
    if ( StreamFromSharedBitmap >= 0 )
    {
      v12 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      StreamFromSharedBitmap = GetStreamFromSharedBitmap(v13, &StackCookie, v7, &v12);
      if ( StreamFromSharedBitmap >= 0 )
      {
        StackCookie = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie);
        StreamFromSharedBitmap = CreateRandomAccessStreamOverStream(
                                   v12,
                                   0,
                                   &_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   &StackCookie);
        if ( StreamFromSharedBitmap >= 0 )
        {
          StackCookie_4 = 0;
          v17 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Storage.Streams.RandomAccessStreamReference",
            0x34u,
            0x33u);
          v8 = v17;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
          StreamFromSharedBitmap = RoGetActivationFactory(
                                     v8,
                                     &_GUID_857309dc_3fbf_4e7d_986f_ef3b1a07a964,
                                     &StackCookie_4);
          if ( StreamFromSharedBitmap >= 0 )
            StreamFromSharedBitmap = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)StackCookie_4 + 32))(
                                       *(_DWORD *)(*(_DWORD *)StackCookie_4 + 32),
                                       StackCookie_4,
                                       StackCookie,
                                       v15);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return StreamFromSharedBitmap;
}
