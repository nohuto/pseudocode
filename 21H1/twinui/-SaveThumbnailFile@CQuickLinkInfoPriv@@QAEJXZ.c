/*
 * XREFs of ?SaveThumbnailFile@CQuickLinkInfoPriv@@QAEJXZ @ 0x1036C919
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQuickLinkInfo@@@Z @ 0x1036CDBB (-UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x102A21B5 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z @ 0x10305F5B (-_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z.c)
 *     ??$As@UIStreamReferencePrivate@@@?$ComPtr@UIRandomAccessStreamReference@Streams@Storage@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1036BB51 (--$As@UIStreamReferencePrivate@@@-$ComPtr@UIRandomAccessStreamReference@Streams@Storage@Windows@.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AAEJXZ @ 0x1036D14F (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AAEJXZ.c)
 */

int __thiscall CQuickLinkInfoPriv::SaveThumbnailFile(LPCWSTR *this)
{
  int ThumbnailFileName; // esi
  int v3; // edi
  struct IWICImagingFactory *v4; // ecx
  bool v6; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-20h]
  struct IWICBitmapSource **v8; // [esp+4h] [ebp-1Ch]
  struct IStream *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+14h] [ebp-Ch] BYREF
  enum WICBitmapInterpolationMode v12; // [esp+18h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-4h] BYREF

  if ( this[13] )
    ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName((CQuickLinkInfoPriv *)this);
  else
    ThumbnailFileName = -2147418113;
  if ( ThumbnailFileName < 0 )
    goto LABEL_16;
  v10 = 0;
  ThumbnailFileName = Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReference>::As<IStreamReferencePrivate>(
                        this + 13,
                        &v10);
  if ( ThumbnailFileName >= 0 )
  {
    v11 = 0;
    v3 = v10;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    ThumbnailFileName = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v3 + 20))(
                          *(_DWORD *)(*(_DWORD *)v3 + 20),
                          v3,
                          &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                          &v11);
    if ( ThumbnailFileName >= 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      ThumbnailFileName = CoCreateInstance(
                            &CLSID_WICImagingFactory2,
                            0,
                            1u,
                            &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                            &ppv);
      if ( ThumbnailFileName >= 0 )
      {
        v12 = WICBitmapInterpolationModeNearestNeighbor;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
        ThumbnailFileName = ScaleImageWithWIC(
                              v11,
                              ppv,
                              (struct IWICBitmapSource *)1,
                              &v12,
                              (struct tagSIZE)0x8000000080LL,
                              v6,
                              v8);
        if ( ThumbnailFileName >= 0 )
          ThumbnailFileName = _SaveImageWithWIC((IStream *)v12, ppv, v4, this[3], 0, v7, v9);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  if ( ThumbnailFileName < 0 )
  {
LABEL_16:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        14,
        (int)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        ThumbnailFileName);
    }
  }
  return ThumbnailFileName;
}
