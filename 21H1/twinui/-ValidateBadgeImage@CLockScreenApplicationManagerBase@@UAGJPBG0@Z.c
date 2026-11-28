/*
 * XREFs of ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAU_GUID@@PAPAUIWICBitmapFrameDecode@@@Z @ 0x103CD768 (-LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSou.c)
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IAEJK_NPAUIWICImagingFactory@@PAUIWICBitmapSource@@@Z @ 0x103E767D (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IAEJK_NPAUIWICImagingFactory@@PAUIW.c)
 *     ?_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IAEJKPAUIWICBitmapSource@@@Z @ 0x103E7788 (-_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IAEJKPAUIWICBitmapSource@@@Z.c)
 */

HRESULT __stdcall CLockScreenApplicationManagerBase::ValidateBadgeImage(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT ImageWithWIC; // edi
  int v4; // ecx
  CLockScreenApplicationManagerBase *v5; // ecx
  CLockScreenApplicationManagerBase *v6; // ecx
  _BYTE v8[4]; // [esp+8h] [ebp-14h] BYREF
  unsigned int v9; // [esp+Ch] [ebp-10h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-Ch] BYREF
  struct IWICBitmapSource *v11; // [esp+14h] [ebp-8h] BYREF
  LPVOID pv; // [esp+18h] [ebp-4h] BYREF

  ImageWithWIC = (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, const unsigned __int16 *, const unsigned __int16 *, LPVOID *, _BYTE *, unsigned int *))(*(_DWORD *)this + 16))(
                   *(_DWORD *)(*(_DWORD *)this + 16),
                   this,
                   a2,
                   a3,
                   &pv,
                   v8,
                   &v9);
  if ( ImageWithWIC >= 0 )
  {
    ImageWithWIC = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( ImageWithWIC < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          35,
          (int)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          ImageWithWIC);
    }
    else
    {
      ImageWithWIC = LoadImageWithWIC(
                       ppv,
                       (struct IWICImagingFactory *)pv,
                       0,
                       (struct IWICBitmapFrameDecode *)&v11,
                       v4,
                       v4);
      if ( ImageWithWIC < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Sd(
            0x22u,
            &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            (const unsigned __int16 *)pv,
            ImageWithWIC);
      }
      else
      {
        ImageWithWIC = CLockScreenApplicationManagerBase::_ValidateBadgeSize(v5, v9, v11);
        if ( ImageWithWIC < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_Sd(
              0x21u,
              &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              (const unsigned __int16 *)pv,
              ImageWithWIC);
        }
        else
        {
          ImageWithWIC = CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(
                           v6,
                           v9,
                           v8[0] & 1,
                           (struct IWICImagingFactory *)ppv,
                           v11);
          if ( ImageWithWIC < 0
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Sd(
              0x20u,
              &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              (const unsigned __int16 *)pv,
              ImageWithWIC);
          }
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IWICBitmapSource *), struct IWICBitmapSource *))v11->lpVtbl->Release)(
          v11->lpVtbl->Release,
          v11);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(pv);
  }
  return ImageWithWIC;
}
