/*
 * XREFs of ?_ScaleBitmap@@YGJPAUHBITMAP__@@IPAPAU1@@Z @ 0x69AA6314
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z @ 0x6991E5D1 (-CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x69968202 (-ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOptio.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBITMAP__@@@Z @ 0x69AA5C07 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBIT.c)
 */

HRESULT __userpurge _ScaleBitmap@<eax>(
        void *a1@<edx>,
        int a2@<ecx>,
        struct IWICBitmapSource *a3,
        unsigned int a4,
        HBITMAP *a5)
{
  int v5; // ebp
  struct IWICImagingFactory *v7; // ecx
  HRESULT Instance; // edi
  LPVOID v9; // esi
  int (__thiscall *v10)(_DWORD, LPVOID, void **); // edi
  void *v11; // ecx
  int unused; // ecx
  enum WICBitmapAlphaChannelOption v14; // [esp+0h] [ebp-34h]
  struct IWICImagingFactory *v15; // [esp+0h] [ebp-34h]
  struct IWICBitmapSource **v16; // [esp+4h] [ebp-30h]
  HBITMAP *v17; // [esp+4h] [ebp-30h]
  HBITMAP__ v18; // [esp+14h] [ebp-20h] BYREF
  void *v19; // [esp+18h] [ebp-1Ch] BYREF
  void *v20; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+20h] [ebp-14h] BYREF
  int v22; // [esp+30h] [ebp-4h]

  v20 = a1;
  ppv[0] = 0;
  a3->lpVtbl = 0;
  v22 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv);
  if ( Instance >= 0 )
  {
    v18.unused = 0;
    LOBYTE(v22) = 1;
    Instance = ConvertHBITMAPToWICBitmap(a2, ppv[0], v7, &v18, v14, v16);
    if ( Instance >= 0 )
    {
      v19 = 0;
      LOBYTE(v22) = 2;
      v9 = ppv[0];
      v10 = *(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)ppv[0] + 44);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
      Instance = v10(v10, v9, &v19);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, void *, int, void *, void *, int))(*(_DWORD *)v19 + 32))(
                     *(_DWORD *)(*(_DWORD *)v19 + 32),
                     v19,
                     v18.unused,
                     v20,
                     v20,
                     3);
        if ( Instance >= 0 )
        {
          v20 = 0;
          LOBYTE(v22) = 3;
          Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v19)(
                       **(_DWORD **)v19,
                       v19,
                       &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                       &v20);
          if ( Instance >= 0 )
            Instance = ConvertIWICBitmapSourceTo32bppHBITMAP(
                         (int)ppv[0],
                         (struct IWICBitmapSourceVtbl *)v20,
                         (int)a3,
                         v5,
                         a3,
                         v15,
                         v17);
          LOBYTE(v22) = 2;
          v11 = v20;
          if ( v20 )
          {
            v20 = 0;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
          }
        }
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
    }
    LOBYTE(v22) = 0;
    unused = v18.unused;
    if ( v18.unused )
    {
      v18.unused = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)unused + 8))(*(_DWORD *)(*(_DWORD *)unused + 8), unused);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
