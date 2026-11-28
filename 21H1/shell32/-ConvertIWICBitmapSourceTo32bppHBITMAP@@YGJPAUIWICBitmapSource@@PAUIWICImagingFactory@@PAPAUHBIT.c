/*
 * XREFs of ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBITMAP__@@@Z @ 0x69AA5C07
 * Callers:
 *     ?_ScaleBitmap@@YGJPAUHBITMAP__@@IPAPAU1@@Z @ 0x69AA6314 (-_ScaleBitmap@@YGJPAUHBITMAP__@@IPAPAU1@@Z.c)
 *     ?GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z @ 0x69CBDBEF (-GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?Convert32bppIWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x69AA5A39 (-Convert32bppIWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?ConvertIWICBitmapSourcePixelFormat@@YGJPAUIWICBitmapSource@@U_GUID@@PAUIWICImagingFactory@@PAPAU1@@Z @ 0x69AA5B2B (-ConvertIWICBitmapSourcePixelFormat@@YGJPAUIWICBitmapSource@@U_GUID@@PAUIWICImagingFactory@@PAPA.c)
 */

int __userpurge ConvertIWICBitmapSourceTo32bppHBITMAP@<eax>(
        int a1@<edx>,
        struct IWICBitmapSourceVtbl *a2@<ecx>,
        int a3@<ebx>,
        int a4@<ebp>,
        struct IWICBitmapSource *a5,
        struct IWICImagingFactory *a6,
        HBITMAP *a7)
{
  _DWORD *v7; // eax
  int v8; // eax
  int v9; // esi
  int v10; // edi
  struct IWICImagingFactory *v12; // [esp-34h] [ebp-34h]
  struct IWICBitmapSource **v13; // [esp-30h] [ebp-30h]

  v7 = *(_DWORD **)(a3 + 8);
  *(_DWORD *)(a4 - 28) = v7;
  *(_DWORD *)(a4 - 24) = 0;
  *v7 = 0;
  *(_DWORD *)(a4 - 4) = 0;
  v8 = ConvertIWICBitmapSourcePixelFormat(
         a1,
         a2,
         (struct IWICBitmapSource *)(a4 - 24),
         GUID_WICPixelFormat32bppBGRA,
         v12,
         v13);
  v9 = *(_DWORD *)(a4 - 24);
  v10 = v8;
  if ( v8 >= 0 )
    v10 = Convert32bppIWICBitmapSourceToHBITMAP(*(int **)(a4 - 24), *(HBITMAP **)(a4 - 28));
  *(_DWORD *)(a4 - 4) = -1;
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  return v10;
}
