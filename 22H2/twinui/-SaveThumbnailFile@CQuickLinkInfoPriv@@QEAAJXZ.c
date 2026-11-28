/*
 * XREFs of ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18037AAE4
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18037B090 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18016CBE8 (WPP_SF_d.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18027F77C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x1802F6FB0 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18037B594 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::SaveThumbnailFile(const WCHAR **this)
{
  int ThumbnailFileName; // ebx
  __int64 v3; // rbx
  IStream *v4; // r8
  struct IWICImagingFactory *ppv; // [rsp+50h] [rbp+20h] BYREF
  struct IStream v7; // [rsp+58h] [rbp+28h] BYREF
  struct IWICBitmapSource *v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  if ( this[12] )
    ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName((CQuickLinkInfoPriv *)this);
  else
    ThumbnailFileName = -2147418113;
  if ( ThumbnailFileName < 0 )
    goto LABEL_16;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  ThumbnailFileName = (**(__int64 (__fastcall ***)(const WCHAR *, GUID *, __int64 *))this[12])(
                        this[12],
                        &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                        &v9);
  if ( ThumbnailFileName >= 0 )
  {
    v8 = 0LL;
    v3 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    ThumbnailFileName = (*(__int64 (__fastcall **)(__int64, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v3 + 40LL))(
                          v3,
                          &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                          &v8);
    if ( ThumbnailFileName >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      ThumbnailFileName = CoCreateInstance(
                            &CLSID_WICImagingFactory2,
                            0LL,
                            1u,
                            &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                            (LPVOID *)&ppv);
      if ( ThumbnailFileName >= 0 )
      {
        v7.__vftable = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        ThumbnailFileName = ScaleImageWithWIC(
                              (struct IWICBitmapSource **)ppv,
                              v8,
                              (struct tagSIZE)0x8000000080LL,
                              1,
                              (struct IWICBitmapSource **)&v7);
        if ( ThumbnailFileName >= 0 )
          ThumbnailFileName = _SaveImageWithWIC(
                                (IStream_vtbl *)ppv,
                                (struct IWICBitmapSource *)v7.__vftable,
                                v4,
                                this[3],
                                0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( ThumbnailFileName < 0 )
  {
LABEL_16:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xEu,
        (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
        ThumbnailFileName);
    }
  }
  return (unsigned int)ThumbnailFileName;
}
