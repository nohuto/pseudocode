/*
 * XREFs of ?LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AAEJPAUIWICBitmapDecoder@@PAUtagSIZE@@PAPAUID2D1Bitmap1@@@Z @ 0x103EE8BB
 * Callers:
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QAEJPBGPAUtagSIZE@@PAPAUID2D1Bitmap1@@@Z @ 0x103EE823 (-LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QAEJPBGPAUtagSIZE@@PAPAUID2D1Bitmap1@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall ImageLoaders::CDCompVisualImageLoader::LoadBitmapHelper(
        ImageLoaders::CDCompVisualImageLoader *this,
        struct IWICBitmapDecoder *a2,
        struct tagSIZE *a3,
        struct ID2D1Bitmap1 **a4)
{
  void *v5; // eax
  void *v6; // esi
  _DWORD *v7; // esi
  void *v8; // eax
  void *v9; // eax
  void *v10; // eax
  void *v11; // eax
  LONG v12; // eax
  struct ID2D1Bitmap1 *v13; // eax
  unsigned int v15; // [esp+20h] [ebp-20h]
  const char *v16; // [esp+24h] [ebp-1Ch]
  int v17; // [esp+28h] [ebp-18h]
  LONG v18; // [esp+2Ch] [ebp-14h] BYREF
  LONG v19; // [esp+30h] [ebp-10h] BYREF
  int v20; // [esp+34h] [ebp-Ch] BYREF
  struct ID2D1Bitmap1 *v21; // [esp+38h] [ebp-8h] BYREF
  int v22; // [esp+3Ch] [ebp-4h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  v20 = 0;
  a3->cx = 0;
  a3->cy = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  v5 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IWICBitmapDecoder *, UINT, IWICBitmapFrameDecode **), struct IWICBitmapDecoder *, _DWORD, int *))a2->lpVtbl->GetFrame)(
                 a2->lpVtbl->GetFrame,
                 a2,
                 0,
                 &v20);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v22 = 0;
    v7 = *(_DWORD **)this;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, int *))(*v7 + 40))(*(_DWORD *)(*v7 + 40), v7, &v22);
    v6 = v8;
    if ( (int)v8 >= 0 )
    {
      v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, GUID *, _DWORD, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v22 + 32))(
                     *(_DWORD *)(*(_DWORD *)v22 + 32),
                     v22,
                     v20,
                     &GUID_WICPixelFormat32bppPBGRA,
                     0,
                     0,
                     COERCE_UNSIGNED_INT64(0.0),
                     HIDWORD(COERCE_UNSIGNED_INT64(0.0)),
                     1);
      v6 = v9;
      if ( (int)v9 >= 0 )
      {
        v21 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
        v10 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, struct ID2D1Bitmap1 **))(**((_DWORD **)this + 1)
                                                                                                 + 232))(
                        *(_DWORD *)(**((_DWORD **)this + 1) + 232),
                        *((_DWORD *)this + 1),
                        v22,
                        0,
                        &v21);
        v6 = v10;
        if ( (int)v10 >= 0 )
        {
          v11 = (void *)(*(int (__thiscall **)(_DWORD, int, LONG *, LONG *))(*(_DWORD *)v22 + 12))(
                          *(_DWORD *)(*(_DWORD *)v22 + 12),
                          v22,
                          &v19,
                          &v18);
          v6 = v11;
          if ( (int)v11 >= 0 )
          {
            v12 = v19;
            a3->cy = v18;
            a3->cx = v12;
            v13 = v21;
            v21 = 0;
            v6 = 0;
            *a4 = v13;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              110,
              retaddr,
              (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
              v11,
              v15,
              v16,
              v17);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            105,
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
            v10,
            v15,
            v16,
            v17);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          101,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
          v9,
          v15,
          v16,
          v17);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        100,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        v8,
        v15,
        v16,
        v17);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      96,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      v5,
      v15,
      v16,
      v17);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  return v6;
}
