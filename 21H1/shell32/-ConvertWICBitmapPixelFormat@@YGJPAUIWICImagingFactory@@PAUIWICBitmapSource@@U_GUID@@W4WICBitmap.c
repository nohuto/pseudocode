/*
 * XREFs of ?ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PAPAU2@@Z @ 0x69C2C83D
 * Callers:
 *     ?AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x69C2C650 (-AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUI.c)
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x69C4418C (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C44A4C (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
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
  int (__thiscall *v8)(_DWORD, int, void **); // esi
  int v9; // esi
  struct _GUID v12; // [esp+2Ch] [ebp-28h] BYREF
  void *v13[5]; // [esp+40h] [ebp-14h] BYREF

  v12 = a5;
  a4->lpVtbl = 0;
  v13[0] = 0;
  v13[4] = 0;
  v8 = *(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a2 + 40);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
  v9 = v8(v8, a2, v13);
  if ( v9 >= 0 )
  {
    v9 = (*(int (__thiscall **)(_DWORD, void *, int, struct _GUID *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v13[0] + 32))(
           *(_DWORD *)(*(_DWORD *)v13[0] + 32),
           v13[0],
           a1,
           &v12,
           0,
           0,
           COERCE_UNSIGNED_INT64(0.0),
           HIDWORD(COERCE_UNSIGNED_INT64(0.0)),
           0);
    if ( v9 >= 0 )
      v9 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IWICBitmapSource *))v13[0])(
             **(_DWORD **)v13[0],
             v13[0],
             &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a4);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
  return v9;
}
