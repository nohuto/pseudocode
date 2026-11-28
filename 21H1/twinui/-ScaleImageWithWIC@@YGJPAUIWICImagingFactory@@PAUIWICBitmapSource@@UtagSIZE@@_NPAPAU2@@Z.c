/*
 * XREFs of ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x102A21B5
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QAEJPAUInputDialMenuItem@@PAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x102A17CA (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QAEJPAUInputDialMenuItem@@PAUIRandomAcce.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QAEJXZ @ 0x1036C919 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QAEJXZ.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x103CD87F (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PAPAU2@@Z @ 0x102A1C7B (-ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmap.c)
 *     ?ScaleWICBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPAPAU2@@Z @ 0x102A2276 (-ScaleWICBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICBitmapInterpolationMo.c)
 */

int __userpurge ScaleImageWithWIC@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        struct IWICBitmapSource *a3,
        _DWORD *a4,
        struct tagSIZE a5,
        bool a6,
        struct IWICBitmapSource **a7)
{
  int Instance; // esi
  struct IWICImagingFactory *v8; // ecx
  struct IWICImagingFactory *v9; // ecx
  enum WICBitmapDitherType v11; // [esp+0h] [ebp-28h]
  bool v12; // [esp+0h] [ebp-28h]
  struct IWICBitmapSource **v13; // [esp+4h] [ebp-24h]
  struct IWICBitmapSource **v14; // [esp+4h] [ebp-24h]
  IWICBitmapSource v16; // [esp+14h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+18h] [ebp-10h] BYREF
  int v18; // [esp+24h] [ebp-4h]

  ppv[0] = a2;
  *a4 = 0;
  if ( a2 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    a2 = ppv[0];
  }
  v18 = 0;
  if ( a2
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv),
        Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv),
        Instance >= 0) )
  {
    v16.lpVtbl = 0;
    LOBYTE(v18) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
    Instance = ConvertWICBitmapPixelFormat(a1, (int)ppv[0], v8, &v16, GUID_WICPixelFormat32bppPBGRA, v11, v13);
    if ( Instance >= 0 )
      Instance = ScaleWICBitmapSource(v9, a3, (enum WICBitmapInterpolationMode)a4, a5, v12, v14);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return Instance;
}
