/*
 * XREFs of ?ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PAPAU2@@Z @ 0x102A1C7B
 * Callers:
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x102A21B5 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x102B2041 (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x10302D62 (-AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __userpurge ConvertWICBitmapPixelFormat@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        struct _GUID a5,
        enum WICBitmapDitherType a6,
        struct IWICBitmapSource **a7)
{
  int v8; // esi
  _DWORD **v11; // [esp+2Ch] [ebp-28h] BYREF
  struct _GUID v12; // [esp+30h] [ebp-24h] BYREF
  int v13; // [esp+50h] [ebp-4h]

  v12 = a5;
  a4->lpVtbl = 0;
  v11 = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  v8 = (*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)a2 + 40))(*(_DWORD *)(*(_DWORD *)a2 + 40), a2, &v11);
  if ( v8 >= 0 )
  {
    v8 = ((int (__thiscall *)(_DWORD, _DWORD **, int, struct _GUID *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*v11)[8])(
           (*v11)[8],
           v11,
           a1,
           &v12,
           0,
           0,
           COERCE_UNSIGNED_INT64(0.0),
           HIDWORD(COERCE_UNSIGNED_INT64(0.0)),
           0);
    if ( v8 >= 0 )
      v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IWICBitmapSource *))**v11)(
             **v11,
             v11,
             &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a4);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v8;
}
