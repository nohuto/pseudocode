/*
 * XREFs of ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x18050D730
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x18050485C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIAssocHandler@@@ATL@@QEAA@XZ @ 0x180008248 (--1-$CComPtr@UIAssocHandler@@@ATL@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x180098E7C (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802AE234 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180501D6C (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z @ 0x18050E258 (-ValidateBitmapProportions@@YAJPEAUIWICBitmapSource@@@Z.c)
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x180541EEC (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall TranscodeImage(
        struct IShellItem *a1,
        __int64 a2,
        struct IStream *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int Instance; // edi
  char v8; // r15
  struct IWICBitmapSource *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // esi
  int v12; // r14d
  int v13; // ecx
  unsigned int v14; // eax
  int v15; // edx
  double v16; // xmm2_8
  double v17; // xmm1_8
  unsigned int v18; // eax
  __int64 v19; // rax
  int v20; // edx
  struct IUnknown *v21; // rbx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  GUID *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  float v32; // xmm1_4
  char v34; // [rsp+30h] [rbp-D0h]
  _QWORD v36[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v37; // [rsp+58h] [rbp-A8h]
  unsigned int v38; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+6Ch] [rbp-94h] BYREF
  struct IUnknown *v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+88h] [rbp-78h] BYREF
  struct IWICBitmapSource *v44[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v45[4]; // [rsp+A0h] [rbp-60h] BYREF
  IWICBitmapSource *pISrc; // [rsp+B0h] [rbp-50h] BYREF
  struct IWICBitmapDecoder *v47; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-38h] BYREF
  struct IWICBitmapSource *v50; // [rsp+D0h] [rbp-30h] BYREF
  struct IWICBitmapFrameDecode *v51; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v52; // [rsp+E0h] [rbp-20h] BYREF
  IWICBitmapSource *ppIDst; // [rsp+E8h] [rbp-18h] BYREF
  struct IWICMetadataQueryReader *v54; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v55; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v56; // [rsp+100h] [rbp+0h] BYREF
  __int64 v57; // [rsp+108h] [rbp+8h] BYREF
  __int64 v58; // [rsp+110h] [rbp+10h]
  GUID dstFormat; // [rsp+120h] [rbp+20h] BYREF
  __int128 v60; // [rsp+130h] [rbp+30h] BYREF
  __int64 v61; // [rsp+140h] [rbp+40h]

  v55 = 0LL;
  v56 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  ppv = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  v8 = 0;
  v9 = 0LL;
  v44[0] = 0LL;
  v51 = 0LL;
  v47 = 0LL;
  v34 = 0;
  if ( Instance < 0 )
    goto LABEL_22;
  v40 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IUnknown **))a1->lpVtbl->BindToHandler)(
               a1,
               0LL,
               &BHID_Stream,
               &GUID_0000000c_0000_0000_c000_000000000046,
               &v40);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IUnknown *, _QWORD, _QWORD, struct IWICBitmapDecoder **))ppv->lpVtbl->CreateDecoderFromStream)(
                 ppv,
                 v40,
                 0LL,
                 0LL,
                 &v47);
    if ( Instance >= 0 )
    {
      if ( ((int (__fastcall *)(struct IWICBitmapDecoder *, __int64 *))v47->lpVtbl->GetContainerFormat)(v47, &v57) >= 0 )
      {
        v10 = v57 - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
        if ( v57 == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
          v10 = v58 - *(_QWORD *)GUID_ContainerFormatPng.Data4;
        if ( !v10 )
          v8 = 1;
      }
      Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, unsigned int *))v47->lpVtbl->GetFrameCount)(
                   v47,
                   &v39);
      if ( Instance >= 0 )
      {
        if ( v39 )
        {
          Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, struct IWICBitmapFrameDecode **))v47->lpVtbl->GetFrame)(
                       v47,
                       0LL,
                       &v51);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, GUID *, struct IWICBitmapSource **))v51->lpVtbl->QueryInterface)(
                         v51,
                         &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                         v44);
            if ( Instance >= 0 )
            {
              ((void (__fastcall *)(struct IWICBitmapSource *, __int64 *, __int64 *))v44[0]->lpVtbl->GetResolution)(
                v44[0],
                &v55,
                &v56);
              v34 = 1;
            }
          }
        }
        else
        {
          Instance = -2147418113;
        }
      }
    }
  }
  ATL::CComPtr<IAssocHandler>::~CComPtr<IAssocHandler>((__int64 *)&v40);
  v9 = v44[0];
  if ( v44[0] )
  {
    if ( Instance >= 0 )
    {
      Instance = ValidateBitmapProportions(v44[0]);
      v9 = v44[0];
    }
  }
  else
  {
LABEL_22:
    if ( Instance >= 0 )
      Instance = -2147418113;
  }
  v50 = 0LL;
  v11 = -1;
  v12 = -1;
  v38 = 0;
  v41 = 0;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v9->lpVtbl->GetSize)(
                 v9,
                 &v38,
                 &v41);
    if ( Instance >= 0 )
    {
      if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v39) < 0
        || SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v45) < 0 )
      {
        v13 = v38;
        v12 = v41;
      }
      else
      {
        v13 = v38;
        v12 = v41;
        v14 = (int)fmax(
                     (double)(int)v45[0] * ((double)(int)v38 / (double)v41),
                     (double)(int)v45[0] / ((double)(int)v38 / (double)v41));
        if ( v39 > v14 )
          v14 = v39;
        if ( v14 != -1 )
          v11 = v14;
      }
      v15 = v11;
      if ( v13 > v11 || v12 > v11 )
      {
        v17 = (double)v13;
        if ( v11 >= (int)((double)(int)v11 / (double)v12 * (double)v13) )
          v11 = (int)((double)(int)v11 / (double)v12 * (double)v13);
        v16 = (double)v12;
        v18 = (int)((double)v15 / v17 * (double)v12);
        v12 = v15;
        if ( v15 >= v18 )
          v12 = (int)((double)v15 / v17 * v16);
        if ( v11 <= 1 )
          v11 = 1;
        if ( (unsigned int)v12 <= 1 )
          v12 = 1;
        v40 = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IUnknown **))ppv->lpVtbl->CreateBitmapScaler)(
                     ppv,
                     &v40);
        if ( Instance >= 0 )
        {
          v19 = v57 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
          if ( v57 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
            v19 = v58 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
          if ( !v19 || (v20 = 3, v38 / v11 < 2) )
            v20 = 1;
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, struct IWICBitmapSource *, _QWORD, _QWORD, int))v40->lpVtbl[2].Release)(
                       v40,
                       v44[0],
                       v11,
                       (unsigned int)v12,
                       v20);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IWICBitmapSource **))v40->lpVtbl->QueryInterface)(
                         v40,
                         &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                         &v50);
        }
        if ( v40 )
          ((void (__fastcall *)(struct IUnknown *))v40->lpVtbl->Release)(v40);
      }
      else
      {
        v11 = v13;
        Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, struct IWICBitmapSource **))v44[0]->lpVtbl->QueryInterface)(
                     v44[0],
                     &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                     &v50);
      }
    }
  }
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v40, (__int64 *)&v50);
  v54 = 0LL;
  if ( Instance < 0
    || !WICIsOrientationSupported(v47)
    || ((int (__fastcall *)(struct IWICBitmapFrameDecode *, struct IWICMetadataQueryReader **))v51->lpVtbl->GetMetadataQueryReader)(
         v51,
         &v54) < 0
    || (ATL::AtlComPtrAssign(&v40, 0LL),
        Instance = WICCreateCachedOrientedBitmapSource(ppv, v50, v54, (struct IWICBitmapSource **)&v40),
        Instance < 0) )
  {
    v21 = v40;
    goto LABEL_66;
  }
  v21 = v40;
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *, unsigned int *))v40->lpVtbl[1].QueryInterface)(
               v40,
               &v39,
               v45);
  if ( Instance >= 0 )
  {
    v22 = v38;
    if ( v39 < v45[0] )
      goto LABEL_63;
    if ( v38 <= v41 )
    {
LABEL_64:
      v38 = v41;
      v41 = v22;
      v23 = v11;
      v11 = v12;
      v12 = v23;
      goto LABEL_66;
    }
    if ( v39 <= v45[0] )
    {
LABEL_63:
      if ( v38 >= v41 )
        goto LABEL_64;
    }
  }
LABEL_66:
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&pISrc, (__int64 *)&v40);
  if ( Instance >= 0 && v34 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)&pISrc, 0LL);
    Instance = ColorCorrectImageWithWIC(ppv, v51, (struct IWICBitmapSource *)v21, &pISrc);
  }
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&ppIDst, (__int64 *)&pISrc);
  dstFormat = GUID_WICPixelFormat24bppRGB;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, unsigned int *))pISrc->lpVtbl->GetPixelFormat)(pISrc, v45);
    if ( Instance >= 0 )
    {
      if ( v8 )
        goto LABEL_89;
      v24 = *(_QWORD *)v45 - *(_QWORD *)&GUID_WICPixelFormat8bppGray.Data1;
      if ( *(_QWORD *)v45 == *(_QWORD *)&GUID_WICPixelFormat8bppGray.Data1 )
        v24 = *(_QWORD *)&v45[2] - *(_QWORD *)GUID_WICPixelFormat8bppGray.Data4;
      if ( !v24 )
        goto LABEL_89;
      v25 = *(_QWORD *)v45 - *(_QWORD *)&GUID_WICPixelFormat24bppRGB.Data1;
      if ( *(_QWORD *)v45 == *(_QWORD *)&GUID_WICPixelFormat24bppRGB.Data1 )
        v25 = *(_QWORD *)&v45[2] - *(_QWORD *)GUID_WICPixelFormat24bppRGB.Data4;
      if ( v25 )
      {
        v26 = *(_QWORD *)v45 - *(_QWORD *)&GUID_WICPixelFormatBlackWhite.Data1;
        if ( *(_QWORD *)v45 == *(_QWORD *)&GUID_WICPixelFormatBlackWhite.Data1 )
          v26 = *(_QWORD *)&v45[2] - *(_QWORD *)GUID_WICPixelFormatBlackWhite.Data4;
        if ( !v26 )
          goto LABEL_87;
        v27 = *(_QWORD *)v45 - *(_QWORD *)&GUID_WICPixelFormat2bppGray.Data1;
        if ( *(_QWORD *)v45 == *(_QWORD *)&GUID_WICPixelFormat2bppGray.Data1 )
          v27 = *(_QWORD *)&v45[2] - *(_QWORD *)GUID_WICPixelFormat2bppGray.Data4;
        if ( !v27 )
          goto LABEL_87;
        v28 = *(_QWORD *)v45 - *(_QWORD *)&GUID_WICPixelFormat4bppGray.Data1;
        if ( *(_QWORD *)v45 == *(_QWORD *)&GUID_WICPixelFormat4bppGray.Data1 )
          v28 = *(_QWORD *)&v45[2] - *(_QWORD *)GUID_WICPixelFormat4bppGray.Data4;
        if ( !v28 )
LABEL_87:
          dstFormat = GUID_WICPixelFormat8bppGray;
        ATL::AtlComPtrAssign((struct IUnknown **)&ppIDst, 0LL);
        Instance = WICConvertBitmapSource(&dstFormat, pISrc, &ppIDst);
      }
      else
      {
LABEL_89:
        dstFormat = *(GUID *)v45;
      }
    }
  }
  v52 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))ppv->lpVtbl->CreateStream)(ppv, &v52);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v52 + 112LL))(v52, a3);
  }
  v49 = 0LL;
  if ( Instance >= 0 )
  {
    v29 = &GUID_ContainerFormatPng;
    if ( !v8 )
      v29 = &GUID_ContainerFormatJpeg;
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, GUID *, GUID *, __int64 *))ppv->lpVtbl->CreateEncoder)(
                 ppv,
                 v29,
                 &GUID_VendorMicrosoft,
                 &v49);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v49 + 24LL))(v49, v52, 2LL);
  }
  v30 = 0LL;
  v42 = 0LL;
  v31 = 0LL;
  v48 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v49 + 80LL))(v49, &v42, &v48);
    if ( Instance >= 0 )
    {
      if ( !v8 )
      {
        v32 = *(float *)&dword_1807063D4;
        if ( *(float *)&dword_1807063D4 == 0.0 )
        {
          if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"JPEGImportQuality", v45) < 0 )
          {
            v32 = FLOAT_85_0;
          }
          else
          {
            v32 = fmaxf((float)(int)v45[0], 60.0);
            if ( v32 > 100.0 )
              v32 = FLOAT_100_0;
          }
          dword_1807063D4 = LODWORD(v32);
        }
        v36[0] = 0LL;
        v36[1] = 0LL;
        v37 = 0LL;
        v36[2] = L"ImageQuality";
        v60 = 0LL;
        v61 = 0LL;
        LOWORD(v60) = 4;
        *((float *)&v60 + 2) = v32 / 100.0;
        Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, __int128 *))(*(_QWORD *)v48 + 32LL))(
                     v48,
                     1LL,
                     v36,
                     &v60);
      }
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v42 + 24LL))(v42, v48);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 40LL))(v42);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v42 + 32LL))(
                         v42,
                         v11,
                         (unsigned int)v12);
            if ( Instance >= 0 )
            {
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v42 + 48LL))(v42, &dstFormat);
              if ( !v8 )
              {
                *(_QWORD *)v45 = 0LL;
                if ( ((int (__fastcall *)(struct IWICImagingFactory *, unsigned int *))ppv->lpVtbl->CreateColorContext)(
                       ppv,
                       v45) >= 0
                  && (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v45 + 40LL))(*(_QWORD *)v45, 1LL) >= 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v42 + 56LL))(v42, 1LL, v45);
                }
                if ( *(_QWORD *)v45 )
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v45 + 16LL))(*(_QWORD *)v45);
              }
              Instance = (*(__int64 (__fastcall **)(__int64, IWICBitmapSource *, _QWORD))(*(_QWORD *)v42 + 88LL))(
                           v42,
                           ppIDst,
                           0LL);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 96LL))(v42);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 88LL))(v49);
                  if ( Instance >= 0 )
                  {
                    if ( a4 )
                      *a4 = v38;
                    if ( a5 )
                      *a5 = v41;
                  }
                }
              }
            }
          }
        }
      }
    }
    v31 = v48;
    v30 = v42;
  }
  if ( v31 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    v30 = v42;
  }
  if ( v30 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  if ( v49 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  if ( v52 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppIDst);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pISrc);
  if ( v54 )
    ((void (__fastcall *)(struct IWICMetadataQueryReader *))v54->lpVtbl->Release)(v54);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v40);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v50);
  if ( v47 )
    ((void (__fastcall *)(struct IWICBitmapDecoder *))v47->lpVtbl->Release)(v47);
  if ( v51 )
    ((void (__fastcall *)(struct IWICBitmapFrameDecode *))v51->lpVtbl->Release)(v51);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v44);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)Instance;
}
