/*
 * XREFs of ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x1030469B
 * Callers:
 *     ?_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z @ 0x10305F5B (-_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z.c)
 *     ?GetStreamFromHBITMAP@@YGJPAUHBITMAP__@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z @ 0x1036AC0F (-GetStreamFromHBITMAP@@YGJPAUHBITMAP__@@W4BITMAP_VERSION@@PAW4WTS_STREAMTYPE@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YGJPAUHBITMAP__@@ABU_GUID@@PAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F9D18 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YGJPAUHBITMAP__@@ABU_GUID@@PAPAUIRandomAccessStrea.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _SHCreateMemoryStream@12 @ 0x10209969 (_SHCreateMemoryStream@12.c)
 *     ?AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x10302D62 (-AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUI.c)
 */

int __fastcall GetStreamOfWICBitmapSourceWithOptions(
        void *a1,
        int a2,
        int a3,
        char a4,
        int *a5,
        __int64 a6,
        __int64 a7)
{
  int v7; // edi
  LPVOID v8; // edi
  int v9; // esi
  LPVOID ppv; // [esp+14h] [ebp-18h] BYREF
  int v13; // [esp+18h] [ebp-14h] BYREF
  int v14[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  ppv = a1;
  *a5 = 0;
  if ( a1 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  v15 = 0;
  if ( ppv
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv),
        v7 = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv),
        v7 >= 0) )
  {
    v13 = 0;
    LOBYTE(v15) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v7 = SHCreateMemoryStream(0, 0, (IStream **)&v13);
    if ( v7 >= 0 )
    {
      v14[0] = 0;
      LOBYTE(v15) = 2;
      v8 = ppv;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
      v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int, GUID *, int *))(*(_DWORD *)v8 + 32))(
             *(_DWORD *)(*(_DWORD *)v8 + 32),
             v8,
             a3,
             &GUID_VendorMicrosoft,
             v14);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v14[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v14[0] + 12),
               v14[0],
               v13,
               2);
        if ( v7 >= 0 )
        {
          v7 = AddFrameToWICBitmap((int)ppv, v14[0], a2, a4, a6, a7);
          if ( v7 >= 0 )
          {
            v7 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v14[0] + 44))(
                   *(_DWORD *)(*(_DWORD *)v14[0] + 44),
                   v14[0]);
            if ( v7 >= 0 )
            {
              v9 = v13;
              v7 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v13 + 20))(
                     *(_DWORD *)(*(_DWORD *)v13 + 20),
                     v13,
                     `InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag,
                     0,
                     0,
                     0);
              if ( v7 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
                *a5 = v9;
                v7 = 0;
              }
            }
          }
        }
      }
      LOBYTE(v15) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
    }
    LOBYTE(v15) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  v15 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v7;
}
