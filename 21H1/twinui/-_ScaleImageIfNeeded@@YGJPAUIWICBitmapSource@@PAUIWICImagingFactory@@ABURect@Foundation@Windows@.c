/*
 * XREFs of ?_ScaleImageIfNeeded@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@ABURect@Foundation@Windows@@PAPAU1@@Z @ 0x103A875C
 * Callers:
 *     ?LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z @ 0x103A84E1 (-LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     __ftol2 @ 0x10153DAB (__ftol2.c)
 */

int __userpurge _ScaleImageIfNeeded@<eax>(
        int a1@<edx>,
        struct IWICImagingFactoryVtbl *a2@<ecx>,
        struct IWICBitmapSource *a3,
        struct IWICImagingFactory *a4,
        const struct Windows::Foundation::Rect *a5,
        struct IWICBitmapSource **a6)
{
  int v7; // edi
  int v10; // [esp+14h] [ebp-18h] BYREF
  int v11; // [esp+18h] [ebp-14h] BYREF
  int v12[4]; // [esp+1Ch] [ebp-10h] BYREF

  v7 = 0;
  a4->lpVtbl = 0;
  if ( (*((int (__thiscall **)(_DWORD, struct IWICImagingFactoryVtbl *, int *, int *))a2->QueryInterface + 3))(
         *((_DWORD *)a2->QueryInterface + 3),
         a2,
         &v11,
         &v10) >= 0
    && v11 == (unsigned __int64)*(float *)&a3[2].lpVtbl
    && v10 == (unsigned __int64)*(float *)&a3[3].lpVtbl )
  {
    a4->lpVtbl = a2;
    (*((void (__thiscall **)(_DWORD, struct IWICImagingFactoryVtbl *))a2->QueryInterface + 1))(
      *((_DWORD *)a2->QueryInterface + 1),
      a2);
  }
  else
  {
    v12[0] = 0;
    v12[3] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
    v7 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 44))(*(_DWORD *)(*(_DWORD *)a1 + 44), a1, v12);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__fastcall **)(_DWORD, _DWORD, int, struct IWICImagingFactoryVtbl *, _DWORD, _DWORD, int))(*(_DWORD *)v12[0] + 32))(
             *(_DWORD *)(*(_DWORD *)v12[0] + 32),
             (unsigned __int64)*(float *)&a3[2].lpVtbl >> 32,
             v12[0],
             a2,
             (unsigned __int64)*(float *)&a3[2].lpVtbl,
             (unsigned __int64)*(float *)&a3[3].lpVtbl,
             3);
      if ( v7 >= 0 )
        v7 = (**(int (__thiscall ***)(_DWORD, int, GUID *, struct IWICImagingFactory *))v12[0])(
               **(_DWORD **)v12[0],
               v12[0],
               &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               a4);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  }
  return v7;
}
