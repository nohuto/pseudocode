/*
 * XREFs of ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QAEJPAUID2D1Bitmap1@@ABUtagSIZE@@PAPAUIDCompositionVisual@@@Z @ 0x103EE4CC
 * Callers:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXXZ @ 0x103ECD77 (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
        ImageLoaders::CDCompVisualImageLoader *this,
        struct ID2D1Bitmap1 *a2,
        const struct tagSIZE *a3,
        struct IDCompositionVisual **a4)
{
  int v5; // esi
  void *v6; // eax
  void *v7; // edi
  int v8; // edi
  char v9; // bl
  void *v10; // eax
  int v11; // edi
  void *v12; // eax
  int v13; // edi
  int v14; // edx
  ImageLoaders::CDCompVisualImageLoader *v15; // edi
  int v16; // eax
  double v17; // st7
  int v18; // eax
  int v19; // eax
  unsigned int v21; // [esp+78h] [ebp-60h]
  const char *v22; // [esp+7Ch] [ebp-5Ch]
  int v23; // [esp+80h] [ebp-58h]
  float v25; // [esp+88h] [ebp-50h]
  float v26; // [esp+88h] [ebp-50h]
  int v27; // [esp+8Ch] [ebp-4Ch] BYREF
  int v28; // [esp+90h] [ebp-48h] BYREF
  float cx; // [esp+94h] [ebp-44h]
  int v30; // [esp+98h] [ebp-40h] BYREF
  int v31; // [esp+9Ch] [ebp-3Ch] BYREF
  const struct tagSIZE *v32; // [esp+A0h] [ebp-38h]
  struct ID2D1Bitmap1 *v33; // [esp+A4h] [ebp-34h]
  struct IDCompositionVisual **v34; // [esp+A8h] [ebp-30h]
  _DWORD v35[2]; // [esp+ACh] [ebp-2Ch] BYREF
  float v36[4]; // [esp+B4h] [ebp-24h] BYREF
  float v37[4]; // [esp+C4h] [ebp-14h] BYREF
  int retaddr; // [esp+DCh] [ebp+4h]

  v28 = 0;
  v33 = a2;
  v32 = a3;
  *a4 = 0;
  v5 = *((_DWORD *)this + 2);
  v34 = a4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 28))(
                 *(_DWORD *)(*(_DWORD *)v5 + 28),
                 v5,
                 &v28);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    v27 = 0;
    v8 = *((_DWORD *)this + 2);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v27);
    v9 = 1;
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, LONG, LONG, int, int, int *))(*(_DWORD *)v8 + 32))(
                    *(_DWORD *)(*(_DWORD *)v8 + 32),
                    v8,
                    v32->cx,
                    v32->cy,
                    87,
                    1,
                    &v27);
    v7 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        129,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        v10,
        v21,
        v22,
        v23);
LABEL_16:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v27);
      goto LABEL_17;
    }
    v31 = 0;
    v11 = v27;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *, _DWORD *))(*(_DWORD *)v11 + 12))(
                    *(_DWORD *)(*(_DWORD *)v11 + 12),
                    v11,
                    0,
                    &_GUID_cafcb56c_6ac3_4889_bf47_9e23bbd260ec,
                    &v31,
                    v35);
    v7 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        134,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        v12,
        v21,
        v22,
        v23);
LABEL_15:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
      goto LABEL_16;
    }
    v30 = 0;
    v13 = *((_DWORD *)this + 1);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, int *))(*(_DWORD *)v13 + 248))(
                   *(_DWORD *)(*(_DWORD *)v13 + 248),
                   v13,
                   v31,
                   0,
                   &v30);
    if ( (int)v7 >= 0 )
    {
      v15 = this;
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 1) + 296))(
        *(_DWORD *)(**((_DWORD **)this + 1) + 296),
        *((_DWORD *)this + 1),
        v30);
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v15 + 1) + 192))(
        *(_DWORD *)(**((_DWORD **)v15 + 1) + 192),
        *((_DWORD *)v15 + 1));
      v16 = *((_DWORD *)this + 1);
      v36[0] = 0.0;
      v36[1] = 0.0;
      v36[2] = 0.0;
      v36[3] = 0.0;
      (*(void (__thiscall **)(_DWORD, int, float *))(*(_DWORD *)v16 + 188))(*(_DWORD *)(*(_DWORD *)v16 + 188), v16, v36);
      v25 = (float)v35[0];
      cx = v25;
      v26 = (float)v35[1];
      v17 = cx;
      v37[0] = cx;
      v37[1] = v26;
      cx = (float)v32->cx;
      v37[2] = v17 + cx;
      cx = (float)v32->cy;
      v18 = *((_DWORD *)v15 + 1);
      v37[3] = v26 + cx;
      (*(void (__thiscall **)(_DWORD, int, struct ID2D1Bitmap1 *, float *, _DWORD, int, _DWORD))(*(_DWORD *)v18 + 104))(
        *(_DWORD *)(*(_DWORD *)v18 + 104),
        v18,
        v33,
        v37,
        1.0,
        1,
        0);
      v9 = 0;
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)v15 + 1) + 196))(
        *(_DWORD *)(**((_DWORD **)v15 + 1) + 196),
        *((_DWORD *)v15 + 1),
        0,
        0);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v27 + 16))(*(_DWORD *)(*(_DWORD *)v27 + 16), v27);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v28 + 60))(
                     *(_DWORD *)(*(_DWORD *)v28 + 60),
                     v28,
                     v27);
      if ( (int)v7 >= 0 )
      {
        v7 = 0;
        v19 = v28;
        v28 = 0;
        *v34 = (struct IDCompositionVisual *)v19;
LABEL_13:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
        if ( v9 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v27 + 16))(*(_DWORD *)(*(_DWORD *)v27 + 16), v27);
        goto LABEL_15;
      }
      v14 = 153;
    }
    else
    {
      v14 = 139;
    }
    wil::details::in1diag3::Return_Hr(
      v14,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      v7,
      v21,
      v22,
      v23);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    124,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
    v6,
    v21,
    v22,
    v23);
LABEL_17:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  return v7;
}
