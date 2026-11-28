/*
 * XREFs of ?LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z @ 0x103A84E1
 * Callers:
 *     _lambda_31bb30eeaf62c29020385cdfe218f591_::operator() @ 0x103A7EDE (_lambda_31bb30eeaf62c29020385cdfe218f591_--operator().c)
 *     ?LoadSplashScreenImageWithWindow@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@PAPAUHBITMAP__@@@Z @ 0x103A866A (-LoadSplashScreenImageWithWindow@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x102B1F52 (-Convert32bppWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?_ConvertPixelFormat@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAU1@@Z @ 0x103A86C7 (-_ConvertPixelFormat@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAU1@@Z.c)
 *     ?_ScaleImageIfNeeded@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@ABURect@Foundation@Windows@@PAPAU1@@Z @ 0x103A875C (-_ScaleImageIfNeeded@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@ABURect@Foundation@Windows@.c)
 */

HRESULT __userpurge LoadSplashScreenImageForRect@<eax>(
        struct IWICBitmapSourceVtbl *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        HBITMAP *a3,
        const struct Windows::Foundation::Rect *a4,
        HBITMAP *a5)
{
  int v6; // ecx
  HRESULT v7; // esi
  LPVOID v8; // edi
  int v9; // edi
  const struct Windows::Foundation::Rect *v11; // [esp+0h] [ebp-48h]
  struct IWICImagingFactory *v12; // [esp+0h] [ebp-48h]
  struct IWICBitmapSource **v13; // [esp+4h] [ebp-44h]
  struct IWICBitmapSource **v14; // [esp+4h] [ebp-44h]
  int v15; // [esp+14h] [ebp-34h] BYREF
  int v16; // [esp+18h] [ebp-30h] BYREF
  IWICImagingFactory v17; // [esp+1Ch] [ebp-2Ch] BYREF
  struct IWICBitmapSource v18; // [esp+20h] [ebp-28h] BYREF
  LPVOID ppv; // [esp+24h] [ebp-24h] BYREF
  _BYTE v20[28]; // [esp+28h] [ebp-20h] BYREF
  int v21; // [esp+44h] [ebp-4h]

  v18.lpVtbl = a1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&SplashScreen_ImageLoad_Start,
      a2);
  ppv = 0;
  v21 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v7 = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
  if ( v7 >= 0 )
  {
    v15 = 0;
    LOBYTE(v21) = 1;
    v8 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, GUID *, unsigned int, _DWORD, int *))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           a2,
           &GUID_VendorMicrosoftBuiltIn,
           0x80000000,
           0,
           &v15);
    if ( v7 >= 0 )
    {
      v16 = 0;
      LOBYTE(v21) = 2;
      v9 = v15;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v9 + 52))(
             *(_DWORD *)(*(_DWORD *)v9 + 52),
             v9,
             0,
             &v16);
      if ( v7 >= 0 )
      {
        v17.lpVtbl = 0;
        LOBYTE(v21) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
        v7 = _ScaleImageIfNeeded((struct IWICBitmapSource *)v18.lpVtbl, &v17, v11, v13);
        if ( v7 >= 0 )
        {
          v18.lpVtbl = 0;
          LOBYTE(v21) = 4;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
          v7 = _ConvertPixelFormat(&v18, v12, v14);
          if ( v7 >= 0 )
            v7 = Convert32bppWICBitmapSourceToHBITMAP((int *)v18.lpVtbl, a3);
          LOBYTE(v21) = 3;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
        }
        LOBYTE(v21) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
      }
      LOBYTE(v21) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    }
    LOBYTE(v21) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&SplashScreen_ImageLoad_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  v21 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v7;
}
