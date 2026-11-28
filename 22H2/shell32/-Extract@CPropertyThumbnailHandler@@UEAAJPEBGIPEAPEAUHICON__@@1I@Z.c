/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18041FE40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800621BC (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804208A4 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPropertyThumbnailHandler::Extract(
        CPropertyThumbnailHandler *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, const PROPERTYKEY *, unsigned __int16 **); // rbx
  const struct _GUID *v10; // r9
  int ThumbnailHandlerAndStreamFromUrl; // ebx
  HGDIOBJ v12; // rcx
  HGDIOBJ v13; // rcx
  HGDIOBJ ho; // [rsp+30h] [rbp-40h] BYREF
  void *v16; // [rsp+38h] [rbp-38h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v18[8]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v8 = *((_QWORD *)this + 2);
  v9 = *(int (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v8 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  if ( v9(v8, &PKEY_ImageParsingName, &v19) < 0 )
    goto LABEL_18;
  pstm = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  ThumbnailHandlerAndStreamFromUrl = _GetThumbnailHandlerAndStreamFromUrl(
                                       *((struct IShellItem **)this + 2),
                                       v19,
                                       &pstm,
                                       v10,
                                       &v16);
  if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
  {
    if ( a4 )
    {
      ho = 0LL;
      ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, HGDIOBJ *, _BYTE *))(*(_QWORD *)v16 + 24LL))(
                                           v16,
                                           (unsigned __int16)a6,
                                           &ho,
                                           v18);
      if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
        ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap((unsigned __int16)a6, (HBITMAP)ho, a4);
      IStream_Reset(pstm);
      v12 = ho;
      ho = 0LL;
      if ( v12 )
        DeleteObject(v12);
    }
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 && a5 )
    {
      ho = 0LL;
      ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, HGDIOBJ *, _BYTE *))(*(_QWORD *)v16 + 24LL))(
                                           v16,
                                           HIWORD(a6),
                                           &ho,
                                           v18);
      if ( ThumbnailHandlerAndStreamFromUrl < 0
        || (ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap(HIWORD(a6), (HBITMAP)ho, a5),
            ThumbnailHandlerAndStreamFromUrl < 0) )
      {
        if ( a4 && *a4 )
        {
          DestroyIcon(*a4);
          *a4 = 0LL;
        }
      }
      v13 = ho;
      ho = 0LL;
      if ( v13 )
        DeleteObject(v13);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  if ( ThumbnailHandlerAndStreamFromUrl < 0 )
LABEL_18:
    ThumbnailHandlerAndStreamFromUrl = -2147467263;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)ThumbnailHandlerAndStreamFromUrl;
}
