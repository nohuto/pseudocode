/*
 * XREFs of ?_ConvertPixelFormat@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAU1@@Z @ 0x103A86C7
 * Callers:
 *     ?LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z @ 0x103A84E1 (-LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __userpurge _ConvertPixelFormat@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IWICBitmapSource *a3,
        struct IWICImagingFactory *a4,
        struct IWICBitmapSource **a5)
{
  int v7; // esi
  int v9[4]; // [esp+24h] [ebp-10h] BYREF

  v9[0] = 0;
  a3->lpVtbl = 0;
  v9[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  v7 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 40))(*(_DWORD *)(*(_DWORD *)a1 + 40), a1, v9);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v9[0] + 32))(
           *(_DWORD *)(*(_DWORD *)v9[0] + 32),
           v9[0],
           a2,
           &GUID_WICPixelFormat32bppPBGRA,
           0,
           0,
           COERCE_UNSIGNED_INT64(0.0),
           HIDWORD(COERCE_UNSIGNED_INT64(0.0)),
           0);
    if ( v7 >= 0 )
      v7 = (**(int (__thiscall ***)(_DWORD, int, GUID *, struct IWICBitmapSource *))v9[0])(
             **(_DWORD **)v9[0],
             v9[0],
             &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  return v7;
}
