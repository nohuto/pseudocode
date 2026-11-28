/*
 * XREFs of ?_GetsRGBTransformer@@YGJPAUIWICBitmapFrameDecode@@PAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUIWICColorTransform@@@Z @ 0x69CC0BF0
 * Callers:
 *     ?ColorCorrectImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapFrameDecode@@PAUIWICBitmapSource@@PAPAU3@@Z @ 0x69CC08AE (-ColorCorrectImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapFrameDecode@@PAUIWICBitmapSour.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetsRGBTransformer@<eax>(
        void *a1@<edx>,
        int *a2@<ecx>,
        struct IWICBitmapFrameDecode *a3,
        struct IWICBitmapSource *a4,
        struct IWICImagingFactory *a5,
        struct IWICColorTransform **a6)
{
  int v6; // esi
  int v7; // ecx
  int v8; // edi
  void *v11; // [esp-10h] [ebp-50h]
  void *v12; // [esp-Ch] [ebp-4Ch]
  void *v13; // [esp-8h] [ebp-48h]
  unsigned int v14; // [esp+10h] [ebp-30h] BYREF
  void *v15; // [esp+14h] [ebp-2Ch]
  void *v16; // [esp+18h] [ebp-28h]
  void *v17; // [esp+1Ch] [ebp-24h]
  int v18; // [esp+20h] [ebp-20h] BYREF
  void *v19; // [esp+24h] [ebp-1Ch] BYREF
  void *v20; // [esp+28h] [ebp-18h] BYREF
  unsigned int v21[4]; // [esp+2Ch] [ebp-14h] BYREF

  v15 = a1;
  a4->lpVtbl = 0;
  v6 = *a2;
  v7 = *(_DWORD *)(*a2 + 36);
  v17 = a2;
  v16 = a3;
  v18 = 0;
  if ( (*(int (__thiscall **)(int, int *, _DWORD, _DWORD, int *))(v6 + 36))(v7, a2, 0, 0, &v18) < 0 || !v18 )
  {
    v8 = -2147467259;
    goto LABEL_25;
  }
  v19 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  v8 = ((int (__thiscall *)(HRESULT (__stdcall *)(IWICBitmapFrameDecode *, WICPixelFormatGUID *), struct IWICBitmapFrameDecode *, void **))a3->lpVtbl[1].GetPixelFormat)(
         a3->lpVtbl[1].GetPixelFormat,
         a3,
         &v19);
  if ( v8 >= 0 )
  {
    v18 = 0;
    v8 = (*(int (__thiscall **)(_DWORD, void *, int, void **, int *))(*(_DWORD *)v17 + 36))(
           *(_DWORD *)(*(_DWORD *)v17 + 36),
           v17,
           1,
           &v19,
           &v18);
    if ( v8 >= 0 )
    {
      if ( v18 != 1 )
      {
        v8 = -2147418113;
        goto LABEL_23;
      }
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v19 + 24))(
             *(_DWORD *)(*(_DWORD *)v19 + 24),
             v19,
             &v14) >= 0
        && v14 == 2 )
      {
        v20 = 0;
        if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v19 + 32))(
               *(_DWORD *)(*(_DWORD *)v19 + 32),
               v19,
               &v20) >= 0
          && v20 == (void *)1 )
        {
          v8 = -2147467259;
        }
      }
      if ( v8 < 0 )
        goto LABEL_23;
      v20 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
      v8 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v16 + 60))(
             *(_DWORD *)(*(_DWORD *)v16 + 60),
             v16,
             &v20);
      if ( v8 < 0 )
        goto LABEL_21;
      v8 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v20 + 20))(*(_DWORD *)(*(_DWORD *)v20 + 20), v20, 1);
      if ( v8 < 0 )
        goto LABEL_21;
      v8 = (*(int (__thiscall **)(_DWORD, void *, struct IWICBitmapSource *))(*(_DWORD *)v16 + 64))(
             *(_DWORD *)(*(_DWORD *)v16 + 64),
             v16,
             a4);
      if ( v8 < 0 )
        goto LABEL_21;
      memset(v21, 0, sizeof(v21));
      if ( v15 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15 + 16))(
               *(_DWORD *)(*(_DWORD *)v15 + 16),
               v15,
               v21);
        if ( v8 >= 0 )
        {
          v13 = v20;
          v12 = v19;
          v11 = v15;
LABEL_20:
          v8 = (*((int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, void *, void *, void *, unsigned int *))a4->lpVtbl->QueryInterface
                + 8))(
                 *((_DWORD *)a4->lpVtbl->QueryInterface + 8),
                 a4->lpVtbl,
                 v11,
                 v12,
                 v13,
                 v21);
        }
      }
      else
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 16))(
               *(_DWORD *)(*(_DWORD *)v17 + 16),
               v17,
               v21);
        if ( v8 >= 0 )
        {
          v13 = v20;
          v12 = v19;
          v11 = v17;
          goto LABEL_20;
        }
      }
LABEL_21:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    }
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
LABEL_25:
  if ( v8 < 0 && a4->lpVtbl )
  {
    (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))a4->lpVtbl->QueryInterface + 2))(
      *((_DWORD *)a4->lpVtbl->QueryInterface + 2),
      a4->lpVtbl);
    a4->lpVtbl = 0;
  }
  return v8;
}
