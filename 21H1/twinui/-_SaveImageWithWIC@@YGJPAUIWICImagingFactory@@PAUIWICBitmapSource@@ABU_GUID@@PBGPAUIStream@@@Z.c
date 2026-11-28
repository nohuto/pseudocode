/*
 * XREFs of ?_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z @ 0x10305F5B
 * Callers:
 *     ??R_lambda_c12f8380709606d643515b7b8316f97d_@@QAEXXZ @ 0x10302A1C (--R_lambda_c12f8380709606d643515b7b8316f97d_@@QAEXXZ.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QAEJXZ @ 0x1036C919 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QAEJXZ.c)
 *     ?SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z @ 0x103CE968 (-SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z @ 0x103FC17F (-_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x1030469B (-GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@.c)
 */

HRESULT __userpurge _SaveImageWithWIC@<eax>(
        IStream *a1@<edx>,
        void *a2@<ecx>,
        struct IWICImagingFactory *a3,
        LPCWSTR pszFile,
        IStream *a5,
        const unsigned __int16 *a6,
        struct IStream *a7)
{
  HRESULT StreamOfWICBitmapSourceWithOptions; // edi
  int v8; // esi
  __int64 v10; // [esp-10h] [ebp-3Ch]
  int v11; // [esp+14h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-14h] BYREF
  IStream *ppstm[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  ppstm[0] = a1;
  if ( pszFile || a5 )
    StreamOfWICBitmapSourceWithOptions = 0;
  else
    StreamOfWICBitmapSourceWithOptions = -2147024809;
  ppv = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v14 = 0;
  if ( !ppv )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    StreamOfWICBitmapSourceWithOptions = CoCreateInstance(
                                           &CLSID_WICImagingFactory2,
                                           0,
                                           1u,
                                           &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                           &ppv);
  }
  if ( StreamOfWICBitmapSourceWithOptions >= 0 )
  {
    v11 = 0;
    LOBYTE(v14) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    LODWORD(v10) = GUID_WICPixelFormat32bppBGRA.Data1;
    HIDWORD(v10) = *(_DWORD *)&GUID_WICPixelFormat32bppBGRA.Data2;
    StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(
                                           ppv,
                                           (int)ppstm[0],
                                           (int)&GUID_ContainerFormatPng,
                                           0,
                                           &v11,
                                           v10,
                                           *(_QWORD *)GUID_WICPixelFormat32bppBGRA.Data4);
    if ( StreamOfWICBitmapSourceWithOptions >= 0 )
    {
      ppstm[0] = a5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)ppstm);
      LOBYTE(v14) = 2;
      if ( !ppstm[0] )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppstm);
        StreamOfWICBitmapSourceWithOptions = SHCreateStreamOnFileEx(pszFile, 0x1002u, 0x80u, 1, 0, ppstm);
      }
      if ( StreamOfWICBitmapSourceWithOptions >= 0 )
      {
        v8 = v11;
        StreamOfWICBitmapSourceWithOptions = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v11 + 20))(
                                               *(_DWORD *)(*(_DWORD *)v11 + 20),
                                               v11,
                                               `InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag,
                                               0,
                                               0,
                                               0);
        if ( StreamOfWICBitmapSourceWithOptions >= 0 )
        {
          StreamOfWICBitmapSourceWithOptions = (*(int (__thiscall **)(_DWORD, int, IStream *, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v8 + 28))(
                                                 *(_DWORD *)(*(_DWORD *)v8 + 28),
                                                 v8,
                                                 ppstm[0],
                                                 `_SaveImageWithWIC'::`20'::lnbuffer,
                                                 0,
                                                 0,
                                                 0);
          if ( StreamOfWICBitmapSourceWithOptions >= 0 && !a5 )
            StreamOfWICBitmapSourceWithOptions = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, DWORD), IStream *, _DWORD))ppstm[0]->Commit)(
                                                   ppstm[0]->Commit,
                                                   ppstm[0],
                                                   0);
        }
      }
      LOBYTE(v14) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppstm);
    }
    LOBYTE(v14) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  }
  v14 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return StreamOfWICBitmapSourceWithOptions;
}
