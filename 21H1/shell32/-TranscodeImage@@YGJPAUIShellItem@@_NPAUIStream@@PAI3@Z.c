/*
 * XREFs of ?TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z @ 0x69C95D1A
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z @ 0x69C8F346 (-_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?WICIsOrientationSupported@@YG_NPAUIWICBitmapDecoder@@@Z @ 0x69927FFD (-WICIsOrientationSupported@@YG_NPAUIWICBitmapDecoder@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x69C8D087 (-WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMeta.c)
 *     ?ValidateBitmapProportions@@YGJPAUIWICBitmapSource@@@Z @ 0x69C96881 (-ValidateBitmapProportions@@YGJPAUIWICBitmapSource@@@Z.c)
 *     ?ColorCorrectImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapFrameDecode@@PAUIWICBitmapSource@@PAPAU3@@Z @ 0x69CC08AE (-ColorCorrectImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapFrameDecode@@PAUIWICBitmapSour.c)
 */

HRESULT __userpurge TranscodeImage@<eax>(
        int a1@<ecx>,
        struct IShellItem *a2,
        unsigned int *a3,
        struct IStream *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  HRESULT v7; // ebx
  void *v8; // ecx
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // edi
  double v12; // st7
  double v13; // st6
  double v14; // st7
  double v15; // st5
  unsigned int v16; // ebx
  unsigned int v17; // edi
  double v18; // st7
  double v19; // st6
  double v20; // st5
  unsigned __int64 v21; // rax
  int v22; // ecx
  unsigned int v23; // ebx
  struct IWICBitmapSourceVtbl *lpVtbl; // esi
  unsigned int v25; // ecx
  unsigned int v26; // eax
  int v27; // esi
  int v28; // ecx
  void *v29; // esi
  GUID *v30; // ecx
  void *v31; // eax
  double v32; // st4
  double v33; // st7
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  double v37; // st7
  double v38; // st6
  int v39; // eax
  struct IWICBitmapSource *v41; // [esp+D4h] [ebp-114h]
  unsigned int *v42; // [esp+D8h] [ebp-110h]
  int v43; // [esp+ECh] [ebp-FCh]
  float v44; // [esp+F0h] [ebp-F8h]
  unsigned int v45; // [esp+F4h] [ebp-F4h]
  int v46; // [esp+FCh] [ebp-ECh]
  char v47; // [esp+106h] [ebp-E2h]
  char v48; // [esp+107h] [ebp-E1h]
  _DWORD v49[8]; // [esp+108h] [ebp-E0h] BYREF
  unsigned int v50[4]; // [esp+128h] [ebp-C0h] BYREF
  _WORD v51[2]; // [esp+138h] [ebp-B0h] BYREF
  int v52; // [esp+13Ch] [ebp-ACh]
  float v53; // [esp+140h] [ebp-A8h]
  int v54; // [esp+144h] [ebp-A4h]
  GUID dstFormat; // [esp+148h] [ebp-A0h] BYREF
  double v56; // [esp+158h] [ebp-90h] BYREF
  unsigned int v57[2]; // [esp+160h] [ebp-88h] BYREF
  GUID v58; // [esp+168h] [ebp-80h] BYREF
  unsigned int v59; // [esp+178h] [ebp-70h] BYREF
  unsigned int v60; // [esp+17Ch] [ebp-6Ch] BYREF
  unsigned int pvData; // [esp+180h] [ebp-68h] BYREF
  unsigned int v62; // [esp+184h] [ebp-64h] BYREF
  struct IWICImagingFactory *v63; // [esp+188h] [ebp-60h] BYREF
  unsigned int v64; // [esp+18Ch] [ebp-5Ch] BYREF
  void *v65; // [esp+190h] [ebp-58h] BYREF
  void *v66; // [esp+194h] [ebp-54h] BYREF
  void *v67; // [esp+198h] [ebp-50h] BYREF
  IWICBitmapSource *ppIDst; // [esp+19Ch] [ebp-4Ch] BYREF
  void *v69; // [esp+1A0h] [ebp-48h] BYREF
  struct IWICBitmapSourceVtbl *v70; // [esp+1A4h] [ebp-44h] BYREF
  void *v71; // [esp+1A8h] [ebp-40h] BYREF
  void *v72; // [esp+1ACh] [ebp-3Ch] BYREF
  unsigned int v73; // [esp+1B0h] [ebp-38h] BYREF
  void *v74; // [esp+1B4h] [ebp-34h] BYREF
  struct IWICBitmapSource v75; // [esp+1B8h] [ebp-30h] BYREF
  IWICBitmapSource *pISrc; // [esp+1BCh] [ebp-2Ch] BYREF
  void *v77; // [esp+1C0h] [ebp-28h] BYREF
  IStream_vtbl *v78; // [esp+1C4h] [ebp-24h] BYREF
  unsigned int v79; // [esp+1C8h] [ebp-20h] BYREF
  unsigned int v80; // [esp+1CCh] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+1D0h] [ebp-18h] BYREF
  void *v82; // [esp+1D4h] [ebp-14h] BYREF
  int v83; // [esp+1E4h] [ebp-4h]

  *(double *)v57 = 0.0;
  v56 = 0.0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    a4->__vftable = 0;
  ppv = 0;
  v83 = 0;
  v7 = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
  v8 = 0;
  v48 = 0;
  v77 = 0;
  v69 = 0;
  v74 = 0;
  v47 = 0;
  v43 = 3;
  if ( v7 >= 0 )
  {
    *(float *)&v79 = 0.0;
    LOBYTE(v83) = 4;
    v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, unsigned int *))(*(_DWORD *)a1 + 12))(
           *(_DWORD *)(*(_DWORD *)a1 + 12),
           a1,
           0,
           &BHID_Stream,
           &_GUID_0000000c_0000_0000_c000_000000000046,
           &v79);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, _DWORD, _DWORD, void **))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             v79,
             0,
             0,
             &v74);
      if ( v7 >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v74 + 20))(
               *(_DWORD *)(*(_DWORD *)v74 + 20),
               v74,
               v50) >= 0 )
        {
          v9 = 0;
          while ( v50[v9] == *(&GUID_ContainerFormatPng.Data1 + v9) )
          {
            if ( ++v9 == 4 )
            {
              v48 = 1;
              break;
            }
          }
        }
        v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v74 + 48))(
               *(_DWORD *)(*(_DWORD *)v74 + 48),
               v74,
               &v62);
        if ( v7 >= 0 )
        {
          if ( v62 )
          {
            v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v74 + 52))(
                   *(_DWORD *)(*(_DWORD *)v74 + 52),
                   v74,
                   0,
                   &v69);
            if ( v7 >= 0 )
            {
              v7 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v69)(
                     **(_DWORD **)v69,
                     v69,
                     &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                     &v77);
              if ( v7 >= 0 )
              {
                (*(void (__thiscall **)(_DWORD, void *, unsigned int *, double *))(*(_DWORD *)v77 + 20))(
                  *(_DWORD *)(*(_DWORD *)v77 + 20),
                  v77,
                  v57,
                  &v56);
                v47 = 1;
              }
            }
          }
          else
          {
            v7 = -2147418113;
          }
        }
      }
    }
    LOBYTE(v83) = 3;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v79);
    v8 = v77;
    if ( v77 )
    {
      if ( v7 >= 0 )
      {
        v10 = ValidateBitmapProportions(v41);
        v8 = v77;
        v7 = v10;
      }
    }
    else if ( v7 >= 0 )
    {
      v7 = -2147418113;
    }
  }
  v70 = 0;
  LOBYTE(v83) = 5;
  v45 = -1;
  v46 = -1;
  v80 = 0;
  v78 = 0;
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, IStream_vtbl **))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           &v80,
           &v78);
    if ( v7 >= 0 )
    {
      if ( SHRegGetDWORD(
             L"Control Panel\\Desktop",
             HKEY_CURRENT_USER,
             (const WCHAR *)&stru_69855BF0,
             &pvData,
             (const unsigned __int16 *)v41,
             v42) < 0
        || SHRegGetDWORD(
             L"Control Panel\\Desktop",
             HKEY_CURRENT_USER,
             (const WCHAR *)&stru_69855C28,
             &v60,
             (const unsigned __int16 *)v41,
             v42) < 0 )
      {
        v16 = -1;
      }
      else
      {
        v11 = pvData;
        v12 = (double)v80 / (double)(unsigned int)v78;
        v13 = (double)v60 * v12;
        v14 = (double)v60 / v12;
        if ( v13 <= v14 )
          v15 = v14;
        else
          v15 = v13;
        if ( pvData <= (unsigned int)(unsigned __int64)v15 )
        {
          if ( v13 > v14 )
            v14 = v13;
          v11 = (unsigned __int64)v14;
        }
        v16 = -1;
        if ( v11 != -1 )
          v16 = v11;
      }
      v17 = v16;
      if ( v80 > v16 || (v46 = (int)v78, (unsigned int)v78 > v16) )
      {
        v18 = (double)v16;
        v19 = (double)(unsigned int)v78;
        v20 = (double)v80;
        if ( v16 >= (unsigned int)(unsigned __int64)(v18 / v19 * v20) )
          v16 = (unsigned __int64)(v18 / v19 * v20);
        v45 = v16;
        v21 = (unsigned __int64)(v18 / v20 * v19);
        v46 = v21;
        if ( v17 < (unsigned int)v21 )
        {
          LODWORD(v21) = v17;
          v46 = v17;
        }
        if ( v16 <= 1 )
          v45 = 1;
        if ( (unsigned int)v21 <= 1 )
          v46 = 1;
        v67 = 0;
        LOBYTE(v83) = 6;
        v7 = (*(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)ppv + 44))(
               *(_DWORD *)(*(_DWORD *)ppv + 44),
               ppv,
               &v67);
        if ( v7 >= 0 )
        {
          v22 = 0;
          while ( v50[v22] == *(&GUID_ContainerFormatJpeg.Data1 + v22) )
          {
            if ( ++v22 == 4 )
            {
              v23 = v45;
              goto LABEL_55;
            }
          }
          v23 = v45;
          if ( v80 / v45 >= 2 )
            goto LABEL_56;
LABEL_55:
          v43 = 1;
LABEL_56:
          v7 = (*(int (__thiscall **)(_DWORD, void *, void *, unsigned int, int, int))(*(_DWORD *)v67 + 32))(
                 *(_DWORD *)(*(_DWORD *)v67 + 32),
                 v67,
                 v77,
                 v23,
                 v46,
                 v43);
          if ( v7 >= 0 )
            v7 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IWICBitmapSourceVtbl **))v67)(
                   **(_DWORD **)v67,
                   v67,
                   &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                   &v70);
        }
        LOBYTE(v83) = 5;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v67);
      }
      else
      {
        v45 = v80;
        v7 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IWICBitmapSourceVtbl **))v77)(
               **(_DWORD **)v77,
               v77,
               &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               &v70);
      }
    }
  }
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)&v75, (int *)&v70);
  v63 = 0;
  LOBYTE(v83) = 8;
  if ( v7 < 0
    || !WICIsOrientationSupported(v74)
    || (*(int (__thiscall **)(_DWORD, void *, struct IWICImagingFactory **))(*(_DWORD *)v69 + 32))(
         *(_DWORD *)(*(_DWORD *)v69 + 32),
         v69,
         &v63) < 0
    || (ATL::AtlComPtrAssign(&v75, 0),
        v7 = WICCreateCachedOrientedBitmapSource(
               v70,
               (int)ppv,
               v63,
               &v75,
               (struct IWICMetadataQueryReader *)v41,
               (struct IWICBitmapSource **)v42),
        v7 < 0) )
  {
    lpVtbl = v75.lpVtbl;
    goto LABEL_70;
  }
  lpVtbl = v75.lpVtbl;
  v7 = (*((int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, unsigned int *, unsigned int *))v75.lpVtbl->QueryInterface
        + 3))(
         *((_DWORD *)v75.lpVtbl->QueryInterface + 3),
         v75.lpVtbl,
         &v73,
         &v59);
  if ( v7 >= 0 )
  {
    v25 = v80;
    if ( v73 < v59 )
      goto LABEL_67;
    if ( v80 <= (unsigned int)v78 )
    {
LABEL_68:
      v80 = (unsigned int)v78;
      v26 = v45;
      v78 = (IStream_vtbl *)v25;
      v45 = v46;
      v46 = v26;
      goto LABEL_70;
    }
    if ( v73 <= v59 )
    {
LABEL_67:
      if ( v80 >= (unsigned int)v78 )
        goto LABEL_68;
    }
  }
LABEL_70:
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)&pISrc, (int *)&v75);
  LOBYTE(v83) = 9;
  if ( v7 >= 0 && v47 )
  {
    ATL::AtlComPtrAssign(&pISrc, 0);
    v7 = ColorCorrectImageWithWIC(
           (struct IWICImagingFactory *)lpVtbl,
           (struct IWICBitmapFrameDecode *)&pISrc,
           v41,
           (struct IWICBitmapSource **)v42);
  }
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)&ppIDst, (int *)&pISrc);
  LOBYTE(v83) = 10;
  dstFormat = GUID_WICPixelFormat24bppRGB;
  if ( v7 >= 0 )
  {
    v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IWICBitmapSource *, WICPixelFormatGUID *), IWICBitmapSource *, GUID *))pISrc->lpVtbl->GetPixelFormat)(
           pISrc->lpVtbl->GetPixelFormat,
           pISrc,
           &v58);
    if ( v7 >= 0 )
    {
      if ( v48 )
      {
LABEL_79:
        dstFormat = v58;
      }
      else
      {
        v27 = 0;
        v28 = 0;
        while ( *(&v58.Data1 + v28) == *(&GUID_WICPixelFormat8bppGray.Data1 + v28) )
        {
          if ( ++v28 == 4 )
            goto LABEL_79;
        }
        v34 = 0;
        while ( *(&v58.Data1 + v34) == *(&GUID_WICPixelFormat24bppRGB.Data1 + v34) )
        {
          if ( ++v34 == 4 )
            goto LABEL_79;
        }
        v35 = 0;
        while ( *(&v58.Data1 + v35) == *(&GUID_WICPixelFormatBlackWhite.Data1 + v35) )
        {
          if ( ++v35 == 4 )
          {
LABEL_109:
            dstFormat = GUID_WICPixelFormat8bppGray;
            goto LABEL_110;
          }
        }
        v36 = 0;
        while ( *(&v58.Data1 + v36) == *(&GUID_WICPixelFormat2bppGray.Data1 + v36) )
        {
          if ( ++v36 == 4 )
            goto LABEL_109;
        }
        while ( *(&v58.Data1 + v27) == *(&GUID_WICPixelFormat4bppGray.Data1 + v27) )
        {
          if ( ++v27 == 4 )
            goto LABEL_109;
        }
LABEL_110:
        ATL::AtlComPtrAssign(&ppIDst, 0);
        v7 = WICConvertBitmapSource(&dstFormat, pISrc, &ppIDst);
      }
    }
  }
  v29 = 0;
  v65 = 0;
  LOBYTE(v83) = 11;
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)ppv + 56))(
           *(_DWORD *)(*(_DWORD *)ppv + 56),
           ppv,
           &v65);
    if ( v7 >= 0 )
      v7 = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *))(*(_DWORD *)v65 + 56))(
             *(_DWORD *)(*(_DWORD *)v65 + 56),
             v65,
             a2);
  }
  v71 = 0;
  LOBYTE(v83) = 12;
  if ( v7 >= 0 )
  {
    v30 = &GUID_ContainerFormatPng;
    if ( !v48 )
      v30 = &GUID_ContainerFormatJpeg;
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, void **))(*(_DWORD *)ppv + 32))(
           *(_DWORD *)(*(_DWORD *)ppv + 32),
           ppv,
           v30,
           &GUID_VendorMicrosoft,
           &v71);
    if ( v7 >= 0 )
      v7 = (*(int (__thiscall **)(_DWORD, void *, void *, int))(*(_DWORD *)v71 + 12))(
             *(_DWORD *)(*(_DWORD *)v71 + 12),
             v71,
             v65,
             2);
  }
  v82 = 0;
  v31 = 0;
  v72 = 0;
  LOBYTE(v83) = 14;
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, void **, void **))(*(_DWORD *)v71 + 40))(
           *(_DWORD *)(*(_DWORD *)v71 + 40),
           v71,
           &v82,
           &v72);
    if ( v7 < 0 )
    {
LABEL_141:
      v31 = v72;
      v29 = v82;
      goto LABEL_142;
    }
    if ( v48 )
    {
LABEL_121:
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v82 + 12))(
               *(_DWORD *)(*(_DWORD *)v82 + 12),
               v82,
               v72);
        if ( v7 >= 0 )
        {
          v39 = 0.0 == *(double *)v57 || v56 == 0.0
              ? (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v82 + 20))(
                  *(_DWORD *)(*(_DWORD *)v82 + 20),
                  v82,
                  COERCE_UNSIGNED_INT64(96.0),
                  HIDWORD(COERCE_UNSIGNED_INT64(96.0)),
                  COERCE_UNSIGNED_INT64(96.0),
                  HIDWORD(COERCE_UNSIGNED_INT64(96.0)))
              : (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, _DWORD, _DWORD))(*(_DWORD *)v82 + 20))(
                  *(_DWORD *)(*(_DWORD *)v82 + 20),
                  v82,
                  v57[0],
                  v57[1],
                  LODWORD(v56),
                  HIDWORD(v56));
          v7 = v39;
          if ( v39 >= 0 )
          {
            v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v82 + 16))(
                   *(_DWORD *)(*(_DWORD *)v82 + 16),
                   v82,
                   v45,
                   v46);
            if ( v7 >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, void *, GUID *))(*(_DWORD *)v82 + 24))(
                *(_DWORD *)(*(_DWORD *)v82 + 24),
                v82,
                &dstFormat);
              if ( !v48 )
              {
                v66 = 0;
                LOBYTE(v83) = 15;
                if ( (*(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)ppv + 60))(
                       *(_DWORD *)(*(_DWORD *)ppv + 60),
                       ppv,
                       &v66) >= 0
                  && (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v66 + 20))(
                       *(_DWORD *)(*(_DWORD *)v66 + 20),
                       v66,
                       1) >= 0 )
                {
                  (*(void (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)v82 + 28))(
                    *(_DWORD *)(*(_DWORD *)v82 + 28),
                    v82,
                    1,
                    &v66);
                }
                LOBYTE(v83) = 14;
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v66);
              }
              v7 = (*(int (__thiscall **)(_DWORD, void *, IWICBitmapSource *, _DWORD))(*(_DWORD *)v82 + 44))(
                     *(_DWORD *)(*(_DWORD *)v82 + 44),
                     v82,
                     ppIDst,
                     0);
              if ( v7 >= 0 )
              {
                v7 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v82 + 48))(
                       *(_DWORD *)(*(_DWORD *)v82 + 48),
                       v82);
                if ( v7 >= 0 )
                {
                  v7 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v71 + 44))(
                         *(_DWORD *)(*(_DWORD *)v71 + 44),
                         v71);
                  if ( v7 >= 0 )
                  {
                    if ( a3 )
                      *a3 = v80;
                    if ( a4 )
                      a4->__vftable = v78;
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_141;
    }
    if ( 0.0 == flt_69D44710 )
    {
      if ( SHRegGetDWORD(
             L"Control Panel\\Desktop",
             HKEY_CURRENT_USER,
             (const WCHAR *)&stru_69855E48,
             &v64,
             (const unsigned __int16 *)v41,
             v42) >= 0 )
      {
        v44 = (float)v64;
        *(float *)&v64 = v44;
        if ( v44 <= 60.0 )
        {
          *(float *)&v73 = 60.0;
          v32 = v44;
          v33 = 60.0;
        }
        else
        {
          v32 = v44;
          v33 = 60.0;
          *(float *)&v73 = v44;
        }
        if ( *(float *)&v73 <= 100.0 )
        {
          if ( v44 > 60.0 )
            v33 = v32;
          v38 = v33;
          v37 = 100.0;
        }
        else
        {
          v37 = 100.0;
          v38 = 100.0;
        }
        *(float *)&v79 = v38;
        flt_69D44710 = *(float *)&v79;
        goto LABEL_120;
      }
      flt_69D44710 = 85.0;
    }
    v37 = 100.0;
LABEL_120:
    memset(v49, 0, sizeof(v49));
    v49[3] = L"ImageQuality";
    v51[1] = 0;
    v52 = 0;
    v54 = 0;
    v51[0] = 4;
    v53 = flt_69D44710 / v37;
    v7 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD *, _WORD *))(*(_DWORD *)v72 + 16))(
           *(_DWORD *)(*(_DWORD *)v72 + 16),
           v72,
           1,
           v49,
           v51);
    goto LABEL_121;
  }
LABEL_142:
  LOBYTE(v83) = 16;
  if ( v31 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v31 + 8))(*(_DWORD *)(*(_DWORD *)v31 + 8), v31);
    v29 = v82;
  }
  LOBYTE(v83) = 17;
  if ( v29 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
  LOBYTE(v83) = 18;
  if ( v71 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v71 + 8))(*(_DWORD *)(*(_DWORD *)v71 + 8), v71);
  LOBYTE(v83) = 19;
  if ( v65 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v65 + 8))(*(_DWORD *)(*(_DWORD *)v65 + 8), v65);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppIDst);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pISrc);
  LOBYTE(v83) = 20;
  if ( v63 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IWICImagingFactory *), struct IWICImagingFactory *))v63->lpVtbl->Release)(
      v63->lpVtbl->Release,
      v63);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v75);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v70);
  LOBYTE(v83) = 21;
  if ( v74 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v74 + 8))(*(_DWORD *)(*(_DWORD *)v74 + 8), v74);
  LOBYTE(v83) = 22;
  if ( v69 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v69 + 8))(*(_DWORD *)(*(_DWORD *)v69 + 8), v69);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v77);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v7;
}
