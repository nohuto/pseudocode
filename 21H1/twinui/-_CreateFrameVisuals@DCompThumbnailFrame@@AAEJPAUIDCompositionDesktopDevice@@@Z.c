/*
 * XREFs of ?_CreateFrameVisuals@DCompThumbnailFrame@@AAEJPAUIDCompositionDesktopDevice@@@Z @ 0x100DDD90
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CreateEdgeTransform@DCompThumbnailFrame@@AAEJPAUIDCompositionDesktopDevice@@PAPAUIDCompositionScaleTransform@@PAPAUIDCompositionTransform@@@Z @ 0x100DE530 (-_CreateEdgeTransform@DCompThumbnailFrame@@AAEJPAUIDCompositionDesktopDevice@@PAPAUIDComposition.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YGJPAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x100DE6C1 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YGJPAUIDCompositionSurface@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

struct IDCompositionScaleTransform *__thiscall DCompThumbnailFrame::_CreateFrameVisuals(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2)
{
  double v2; // st7
  float v3; // ebx
  int v4; // ecx
  int v5; // esi
  struct IDCompositionDesktopDevice *v6; // edi
  int (__thiscall *v7)(_DWORD, struct IDCompositionDesktopDevice *, int, int, int, int, int *); // ecx
  struct IDCompositionScaleTransform *updated; // ebx
  int v9; // esi
  int v10; // ecx
  struct IDCompositionScaleTransform *v11; // eax
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  DCompThumbnailFrame *v15; // ecx
  int v16; // edi
  DCompThumbnailFrame *v17; // ecx
  struct IDCompositionScaleTransform *v18; // eax
  struct IDCompositionTransform *v19; // edi
  DCompThumbnailFrame *v20; // ebx
  int v21; // ecx
  struct IDCompositionScaleTransform *v22; // ecx
  int v23; // eax
  int v24; // edi
  DCompThumbnailFrame *v25; // ebx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // ecx
  struct IDCompositionScaleTransform *v31; // ecx
  struct IDCompositionScaleTransform *v32; // edi
  struct IDCompositionScaleTransform *v33; // ecx
  struct IDCompositionScaleTransform *v34; // edi
  int v35; // edi
  int v36; // edx
  int v37; // ecx
  struct IDCompositionScaleTransform *v38; // ecx
  unsigned int v40; // [esp+0h] [ebp-60h]
  const char *v41; // [esp+4h] [ebp-5Ch]
  int v42; // [esp+8h] [ebp-58h]
  struct IDCompositionScaleTransform *v43; // [esp+10h] [ebp-50h] BYREF
  struct IDCompositionTransform *v44; // [esp+14h] [ebp-4Ch] BYREF
  struct IDCompositionScaleTransform *v45; // [esp+18h] [ebp-48h] BYREF
  int v46; // [esp+1Ch] [ebp-44h]
  struct IDCompositionTransform *v47; // [esp+20h] [ebp-40h] BYREF
  DCompThumbnailFrame *v48; // [esp+24h] [ebp-3Ch]
  struct IDCompositionScaleTransform *v49; // [esp+28h] [ebp-38h]
  int v50; // [esp+2Ch] [ebp-34h]
  int v51; // [esp+30h] [ebp-30h]
  int v52; // [esp+34h] [ebp-2Ch] BYREF
  int v53; // [esp+38h] [ebp-28h] BYREF
  struct IDCompositionScaleTransform *v54; // [esp+3Ch] [ebp-24h] BYREF
  int v55; // [esp+40h] [ebp-20h] BYREF
  int v56; // [esp+44h] [ebp-1Ch]
  int v57; // [esp+48h] [ebp-18h] BYREF
  int v58; // [esp+4Ch] [ebp-14h]
  int v59; // [esp+50h] [ebp-10h] BYREF
  int v60; // [esp+5Ch] [ebp-4h]

  v48 = this;
  v2 = *((float *)this + 1) * 255.0;
  v3 = *(float *)this;
  v4 = (unsigned __int8)*(_DWORD *)this;
  v58 = 0;
  v43 = (struct IDCompositionScaleTransform *)(int)v2;
  v5 = (unsigned __int8)(int)v2;
  HIBYTE(v49) = (int)v2;
  BYTE2(v49) = v5 * v4 / 0xFFu;
  BYTE1(v49) = v5 * HIBYTE(LOWORD(v3)) / 0xFFu;
  LOBYTE(v49) = v5 * (unsigned int)BYTE2(v3) / 0xFF;
  v6 = a2;
  v60 = 1;
  v7 = *(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, int, int, int, int, int *))(*(_DWORD *)a2 + 32);
  v59 = 0;
  updated = (struct IDCompositionScaleTransform *)v7(v7, a2, 1, 1, 87, 1, &v59);
  if ( (int)updated < 0
    || (updated = (struct IDCompositionScaleTransform *)DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>((char)v49),
        (int)updated < 0) )
  {
    v10 = v59;
    v9 = 0;
  }
  else
  {
    v9 = v59;
    v10 = 0;
  }
  v58 = v9;
  LOBYTE(v60) = 0;
  if ( v10 )
  {
    v59 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    v6 = a2;
  }
  if ( (int)updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      updated,
      v40,
      v41,
      v42);
    v9 = v58;
    goto LABEL_93;
  }
  v54 = 0;
  LOBYTE(v60) = 2;
  v11 = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, struct IDCompositionScaleTransform **))(*(_DWORD *)v6 + 24))(
                                                *(_DWORD *)(*(_DWORD *)v6 + 24),
                                                v6,
                                                &v54);
  updated = v11;
  if ( (int)v11 >= 0 )
  {
    v43 = v54;
    v46 = 0;
    v55 = 0;
    LOBYTE(v60) = 4;
    updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, int *))(*(_DWORD *)a2 + 24))(
                                                      *(_DWORD *)(*(_DWORD *)a2 + 24),
                                                      a2,
                                                      &v55);
    if ( (int)updated < 0
      || (updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v55 + 60))(
                                                            *(_DWORD *)(*(_DWORD *)v55 + 60),
                                                            v55,
                                                            v9),
          (int)updated < 0)
      || (updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *, int, _DWORD, _DWORD))(*(_DWORD *)v43 + 64))(
                                                            *(_DWORD *)(*(_DWORD *)v43 + 64),
                                                            v43,
                                                            v55,
                                                            0,
                                                            0),
          (int)updated < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        updated,
        v40,
        v41,
        v42);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v55);
      if ( (int)updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
          updated,
          v40,
          v41,
          v42);
        v9 = v58;
LABEL_89:
        LOBYTE(v60) = 2;
        if ( v46 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v46 + 8))(*(_DWORD *)(*(_DWORD *)v46 + 8), v46);
        goto LABEL_91;
      }
      v9 = v58;
    }
    else
    {
      v12 = v55;
      if ( v55 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v55 + 4))(*(_DWORD *)(*(_DWORD *)v55 + 4), v55);
        v12 = v55;
      }
      v46 = v12;
      LOBYTE(v60) = 3;
      if ( v12 )
      {
        v55 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
    }
    v43 = v54;
    v56 = 0;
    v57 = 0;
    LOBYTE(v60) = 6;
    updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, int *))(*(_DWORD *)a2 + 24))(
                                                      *(_DWORD *)(*(_DWORD *)a2 + 24),
                                                      a2,
                                                      &v57);
    if ( (int)updated < 0
      || (updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v57 + 60))(
                                                            *(_DWORD *)(*(_DWORD *)v57 + 60),
                                                            v57,
                                                            v9),
          (int)updated < 0)
      || (updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *, int, _DWORD, _DWORD))(*(_DWORD *)v43 + 64))(
                                                            *(_DWORD *)(*(_DWORD *)v43 + 64),
                                                            v43,
                                                            v57,
                                                            0,
                                                            0),
          (int)updated < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        updated,
        v40,
        v41,
        v42);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
      if ( (int)updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
          updated,
          v40,
          v41,
          v42);
        v9 = v58;
        v37 = v56;
LABEL_87:
        LOBYTE(v60) = 3;
        if ( v37 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v37 + 8))(*(_DWORD *)(*(_DWORD *)v37 + 8), v37);
        goto LABEL_89;
      }
      v9 = v58;
      v59 = v56;
    }
    else
    {
      v13 = v57;
      v59 = v57;
      if ( v57 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v57 + 4))(*(_DWORD *)(*(_DWORD *)v57 + 4), v57);
        v13 = v57;
        v59 = v57;
      }
      v56 = v13;
      LOBYTE(v60) = 5;
      if ( v13 )
      {
        v57 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
    }
    v43 = v54;
    v51 = 0;
    v53 = 0;
    LOBYTE(v60) = 8;
    updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, int *))(*(_DWORD *)a2 + 24))(
                                                      *(_DWORD *)(*(_DWORD *)a2 + 24),
                                                      a2,
                                                      &v53);
    if ( (int)updated < 0
      || (updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v53 + 60))(
                                                            *(_DWORD *)(*(_DWORD *)v53 + 60),
                                                            v53,
                                                            v9),
          (int)updated < 0)
      || (updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *, int, _DWORD, _DWORD))(*(_DWORD *)v43 + 64))(
                                                            *(_DWORD *)(*(_DWORD *)v43 + 64),
                                                            v43,
                                                            v53,
                                                            0,
                                                            0),
          (int)updated < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        updated,
        v40,
        v41,
        v42);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v53);
      if ( (int)updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
          updated,
          v40,
          v41,
          v42);
        v37 = v56;
        v9 = v58;
        v36 = v51;
        v59 = v56;
LABEL_85:
        LOBYTE(v60) = 5;
        if ( v36 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v36 + 8))(*(_DWORD *)(*(_DWORD *)v36 + 8), v36);
          v37 = v59;
        }
        goto LABEL_87;
      }
      v9 = v58;
      v59 = v56;
      v57 = v51;
    }
    else
    {
      v14 = v53;
      v57 = v53;
      if ( v53 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v53 + 4))(*(_DWORD *)(*(_DWORD *)v53 + 4), v53);
        v14 = v53;
        v57 = v53;
      }
      v51 = v14;
      LOBYTE(v60) = 7;
      if ( v14 )
      {
        v53 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      }
    }
    v43 = v54;
    v50 = 0;
    v52 = 0;
    LOBYTE(v60) = 10;
    updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, int *))(*(_DWORD *)a2 + 24))(
                                                      *(_DWORD *)(*(_DWORD *)a2 + 24),
                                                      a2,
                                                      &v52);
    if ( (int)updated < 0
      || (updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v52 + 60))(
                                                            *(_DWORD *)(*(_DWORD *)v52 + 60),
                                                            v52,
                                                            v9),
          (int)updated < 0)
      || (updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *, int, _DWORD, _DWORD))(*(_DWORD *)v43 + 64))(
                                                            *(_DWORD *)(*(_DWORD *)v43 + 64),
                                                            v43,
                                                            v52,
                                                            0,
                                                            0),
          (int)updated < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        updated,
        v40,
        v41,
        v42);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
      if ( (int)updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
          updated,
          v40,
          v41,
          v42);
        v37 = v56;
        v36 = v51;
        v9 = v58;
        v35 = v50;
        v59 = v56;
        v57 = v51;
LABEL_83:
        LOBYTE(v60) = 7;
        if ( v35 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v35 + 8))(*(_DWORD *)(*(_DWORD *)v35 + 8), v35);
          v37 = v59;
          v36 = v57;
        }
        goto LABEL_85;
      }
      v9 = v58;
      v59 = v56;
      v57 = v51;
      v15 = (DCompThumbnailFrame *)v50;
      v55 = v50;
    }
    else
    {
      v16 = v52;
      v55 = v52;
      if ( v52 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v52 + 4))(*(_DWORD *)(*(_DWORD *)v52 + 4), v52);
        v16 = v52;
        v55 = v52;
      }
      v50 = v16;
      LOBYTE(v60) = 9;
      if ( v16 )
      {
        v52 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
      }
    }
    v43 = 0;
    v47 = 0;
    LOBYTE(v60) = 12;
    updated = (struct IDCompositionScaleTransform *)DCompThumbnailFrame::_CreateEdgeTransform(v15, a2, &v43, &v47);
    if ( (int)updated < 0
      || (updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, int, struct IDCompositionTransform *))(*(_DWORD *)v46 + 28))(
                                                            *(_DWORD *)(*(_DWORD *)v46 + 28),
                                                            v46,
                                                            v47),
          (int)updated < 0)
      || (updated = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, int, struct IDCompositionTransform *))(*(_DWORD *)v59 + 28))(
                                                            *(_DWORD *)(*(_DWORD *)v59 + 28),
                                                            v59,
                                                            v47),
          (int)updated < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        updated,
        v40,
        v41,
        v42);
      v9 = v58;
      v59 = v56;
      v57 = v51;
      v55 = v50;
    }
    else
    {
      v45 = 0;
      v44 = 0;
      LOBYTE(v60) = 14;
      v18 = (struct IDCompositionScaleTransform *)DCompThumbnailFrame::_CreateEdgeTransform(v17, a2, &v45, &v44);
      v49 = v18;
      if ( (int)v18 < 0
        || (v19 = v44,
            v18 = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, int, struct IDCompositionTransform *))(*(_DWORD *)v57 + 28))(
                                                          *(_DWORD *)(*(_DWORD *)v57 + 28),
                                                          v57,
                                                          v44),
            v49 = v18,
            (int)v18 < 0)
        || (v18 = (struct IDCompositionScaleTransform *)(*(int (__thiscall **)(_DWORD, int, struct IDCompositionTransform *))(*(_DWORD *)v55 + 28))(
                                                          *(_DWORD *)(*(_DWORD *)v55 + 28),
                                                          v55,
                                                          v19),
            v49 = v18,
            (int)v18 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
          v18,
          v40,
          v41,
          v42);
        v9 = v58;
        v34 = v45;
        v59 = v56;
        v57 = v51;
        v55 = v50;
      }
      else
      {
        v20 = v48;
        if ( *((struct IDCompositionDesktopDevice **)v48 + 11) != a2 )
        {
          (*(void (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *))(*(_DWORD *)a2 + 4))(
            *(_DWORD *)(*(_DWORD *)a2 + 4),
            a2);
          v21 = *((_DWORD *)v20 + 11);
          *((_DWORD *)v20 + 11) = a2;
          if ( v21 )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
        }
        v22 = v54;
        v49 = v54;
        if ( v54 )
        {
          (*(void (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *))(*(_DWORD *)v54 + 4))(
            *(_DWORD *)(*(_DWORD *)v54 + 4),
            v54);
          v22 = v49;
        }
        v23 = *((_DWORD *)v20 + 13);
        *((_DWORD *)v20 + 13) = v22;
        if ( v23 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
        v24 = v46;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v46 + 4))(*(_DWORD *)(*(_DWORD *)v46 + 4), v46);
        v25 = v48;
        v26 = *((_DWORD *)v48 + 17);
        *((_DWORD *)v48 + 17) = v24;
        if ( v26 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v59 + 4))(*(_DWORD *)(*(_DWORD *)v59 + 4), v59);
        v27 = *((_DWORD *)v25 + 15);
        *((_DWORD *)v25 + 15) = v59;
        if ( v27 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v57 + 4))(*(_DWORD *)(*(_DWORD *)v57 + 4), v57);
        v28 = *((_DWORD *)v25 + 14);
        *((_DWORD *)v25 + 14) = v57;
        if ( v28 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v55 + 4))(*(_DWORD *)(*(_DWORD *)v55 + 4), v55);
        v29 = *((_DWORD *)v25 + 16);
        *((_DWORD *)v25 + 16) = v55;
        if ( v29 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
        v30 = *((_DWORD *)v25 + 12);
        if ( v30 != v9 )
        {
          if ( v9 )
          {
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
            v30 = *((_DWORD *)v25 + 12);
          }
          *((_DWORD *)v25 + 12) = v9;
          if ( v30 )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v30 + 8))(*(_DWORD *)(*(_DWORD *)v30 + 8), v30);
        }
        v31 = (struct IDCompositionScaleTransform *)*((_DWORD *)v25 + 18);
        v32 = v43;
        if ( v31 != v43 )
        {
          if ( v43 )
          {
            (*(void (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *))(*(_DWORD *)v43 + 4))(
              *(_DWORD *)(*(_DWORD *)v43 + 4),
              v43);
            v25 = v48;
            v31 = (struct IDCompositionScaleTransform *)*((_DWORD *)v48 + 18);
          }
          *((_DWORD *)v25 + 18) = v32;
          if ( v31 )
            (*(void (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *))(*(_DWORD *)v31 + 8))(
              *(_DWORD *)(*(_DWORD *)v31 + 8),
              v31);
        }
        v33 = (struct IDCompositionScaleTransform *)*((_DWORD *)v25 + 19);
        v34 = v45;
        if ( v33 != v45 )
        {
          if ( v45 )
          {
            (*(void (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *))(*(_DWORD *)v45 + 4))(
              *(_DWORD *)(*(_DWORD *)v45 + 4),
              v45);
            v25 = v48;
            v33 = (struct IDCompositionScaleTransform *)*((_DWORD *)v48 + 19);
          }
          *((_DWORD *)v25 + 19) = v34;
          if ( v33 )
            (*(void (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *))(*(_DWORD *)v33 + 8))(
              *(_DWORD *)(*(_DWORD *)v33 + 8),
              v33);
        }
        v49 = 0;
      }
      LOBYTE(v60) = 13;
      if ( v44 )
        (*(void (__thiscall **)(_DWORD, struct IDCompositionTransform *))(*(_DWORD *)v44 + 8))(
          *(_DWORD *)(*(_DWORD *)v44 + 8),
          v44);
      LOBYTE(v60) = 12;
      if ( v34 )
        (*(void (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *))(*(_DWORD *)v34 + 8))(
          *(_DWORD *)(*(_DWORD *)v34 + 8),
          v34);
      updated = v49;
    }
    LOBYTE(v60) = 11;
    if ( v47 )
      (*(void (__thiscall **)(_DWORD, struct IDCompositionTransform *))(*(_DWORD *)v47 + 8))(
        *(_DWORD *)(*(_DWORD *)v47 + 8),
        v47);
    LOBYTE(v60) = 9;
    if ( v43 )
      (*(void (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *))(*(_DWORD *)v43 + 8))(
        *(_DWORD *)(*(_DWORD *)v43 + 8),
        v43);
    v35 = v55;
    v36 = v57;
    v37 = v59;
    goto LABEL_83;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    v11,
    v40,
    v41,
    v42);
  v9 = v58;
LABEL_91:
  LOBYTE(v60) = 0;
  v38 = v54;
  if ( v54 )
  {
    v54 = 0;
    (*(void (__thiscall **)(_DWORD, struct IDCompositionScaleTransform *))(*(_DWORD *)v38 + 8))(
      *(_DWORD *)(*(_DWORD *)v38 + 8),
      v38);
  }
LABEL_93:
  v60 = -1;
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  return updated;
}
