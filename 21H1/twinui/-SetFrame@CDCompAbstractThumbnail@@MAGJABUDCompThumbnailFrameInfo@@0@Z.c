/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AAEXXZ @ 0x100DDC23 (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AAEXXZ.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AAEJPAUIDCompositionDesktopDevice@@@Z @ 0x100DDD90 (-_CreateFrameVisuals@DCompThumbnailFrame@@AAEJPAUIDCompositionDesktopDevice@@@Z.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YGJPAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x100DE6C1 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YGJPAUIDCompositionSurface@@.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z @ 0x100E1200 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z @ 0x100E1310 (-EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?InitRGB@GDIHelpers@@YGXPAUtagRGBQUAD@@EK@Z @ 0x100E3896 (-InitRGB@GDIHelpers@@YGXPAUtagRGBQUAD@@EK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022C540 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCom_ea_1022C540.c)
 *     wil::details::ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___::_ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___ @ 0x1022FBE8 (wil--details--ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___--_ScopeExitFn__lambda_5deb.c)
 *     ?SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@PAUIUIAnimationVariable2@@@Z @ 0x1022FBFA (-SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@PAUIUIAnimationVariable2@@@Z.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC7E (-_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC8D (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AAEXXZ.c)
 */

void *__stdcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const struct DCompThumbnailFrameInfo *a2,
        const struct DCompThumbnailFrameInfo *a3)
{
  CSwitchThumbnailDeviceManager **v3; // esi
  void (__thiscall *v4)(_DWORD, char *); // edi
  CSwitchThumbnailDeviceManager *v5; // esi
  void (__stdcall *v6)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // edi
  void *v7; // edi
  int (__thiscall *v8)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int v9; // edx
  float v10; // ecx
  float v11; // esi
  bool v12; // zf
  DCompThumbnailFrame *v13; // edi
  double v14; // st7
  GDIHelpers *v15; // ecx
  int v16; // esi
  double v17; // st7
  double v18; // st6
  DCompThumbnailFrame *v19; // esi
  double v20; // rt0
  double v21; // st6
  double v22; // st7
  GDIHelpers *v23; // ecx
  double v24; // st7
  int v25; // eax
  int v26; // ecx
  int v27; // ecx
  void *FrameVisuals; // eax
  DCompThumbnailFrame *v29; // ecx
  void *v30; // eax
  void (__stdcall *v31)(CSwitchThumbnailDeviceManager *__hidden, bool); // esi
  int v32; // ecx
  CSwitchThumbnailDeviceManager *v33; // ecx
  int (__stdcall *v34)(_DWORD); // esi
  double v36; // st5
  double v37; // st5
  char *v38; // [esp-4h] [ebp-4Ch]
  struct tagRGBQUAD *v39; // [esp+0h] [ebp-48h]
  const char *v40; // [esp+4h] [ebp-44h]
  unsigned int v41; // [esp+8h] [ebp-40h]
  char *v42; // [esp+10h] [ebp-38h]
  CSwitchThumbnailDeviceManager *v43; // [esp+14h] [ebp-34h] BYREF
  int v44; // [esp+18h] [ebp-30h]
  DCompThumbnailFrame *v45; // [esp+1Ch] [ebp-2Ch] BYREF
  char v46; // [esp+20h] [ebp-28h]
  char *v47; // [esp+24h] [ebp-24h] BYREF
  char v48; // [esp+28h] [ebp-20h]
  float v49; // [esp+2Ch] [ebp-1Ch]
  int v50; // [esp+30h] [ebp-18h]
  float v51; // [esp+34h] [ebp-14h]
  float v52; // [esp+38h] [ebp-10h] BYREF
  int v53; // [esp+44h] [ebp-4h]

  v3 = (CSwitchThumbnailDeviceManager **)((char *)this - 12);
  v42 = (char *)this - 12;
  if ( this != (CDCompAbstractThumbnail *)12 )
  {
    v38 = (char *)this - 12;
    v4 = (void (__thiscall *)(_DWORD, char *))*((_DWORD *)*v3 + 1);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v38);
    else
      v4(*((_DWORD *)*v3 + 1), v38);
  }
  v53 = 0;
  v5 = v3[70];
  v51 = *(float *)&v5;
  if ( *(float *)&v5 != 0.0 )
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v5 + 4))(
      *(_DWORD *)(*(_DWORD *)v5 + 4),
      v5);
  LOBYTE(v53) = 1;
  v49 = COERCE_FLOAT(&v43);
  v43 = v5;
  if ( *(float *)&v5 != 0.0 )
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v5 + 4))(
      *(_DWORD *)(*(_DWORD *)v5 + 4),
      v5);
  v44 = 0;
  LOBYTE(v53) = 3;
  if ( v43 )
  {
    v6 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_DWORD *)v43 + 12);
    if ( v6 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v43, &GUID_NULL);
    else
      ((void (__thiscall *)(void (__stdcall *)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *), CSwitchThumbnailDeviceManager *, GUID *))v6)(
        v6,
        v43,
        &GUID_NULL);
    if ( v44 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v44 + 12))(*(_DWORD *)(*(_DWORD *)v44 + 12), v44);
  }
  LOBYTE(v53) = 0;
  if ( *(float *)&v5 != 0.0 )
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  v53 = 4;
  if ( !*((_DWORD *)this + 21) )
  {
    v52 = 0.0;
    LOBYTE(v53) = 5;
    v7 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, float *))(**((_DWORD **)this + 69) + 24))(
                   *(_DWORD *)(**((_DWORD **)this + 69) + 24),
                   *((_DWORD *)this + 69),
                   &v52);
    if ( (int)v7 < 0
      || (v8 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this - 1) + 64),
          v7 = (void *)v8(v8, *((_DWORD *)this - 1), LODWORD(v52), 0, 0),
          (int)v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v7,
        (unsigned int)v39,
        v40,
        v41);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v52);
      goto LABEL_49;
    }
    v9 = *((_DWORD *)this + 21);
    v10 = v52;
    if ( v9 != LODWORD(v52) )
    {
      v11 = v52;
      if ( v52 != 0.0 )
      {
        (*(void (__thiscall **)(_DWORD, float))(*(_DWORD *)LODWORD(v52) + 4))(
          *(_DWORD *)(*(_DWORD *)LODWORD(v52) + 4),
          COERCE_FLOAT(LODWORD(v52)));
        v9 = *((_DWORD *)this + 21);
        v10 = v52;
      }
      *((float *)this + 21) = v11;
      if ( v9 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        v10 = v52;
      }
    }
    LOBYTE(v53) = 4;
    if ( v10 != 0.0 )
    {
      v52 = 0.0;
      (*(void (__thiscall **)(_DWORD, float))(*(_DWORD *)LODWORD(v10) + 8))(
        *(_DWORD *)(*(_DWORD *)LODWORD(v10) + 8),
        COERCE_FLOAT(LODWORD(v10)));
    }
  }
  v12 = *((_DWORD *)this + 58) == 0;
  v13 = (CDCompAbstractThumbnail *)((char *)this + 180);
  *((_DWORD *)this + 47) = *(_DWORD *)a3;
  if ( !v12 )
    DCompThumbnailFrame::_PositionFrameVisuals(v13);
  v14 = *((float *)a3 + 2);
  v15 = *((GDIHelpers **)a3 + 1);
  v16 = *((_DWORD *)this + 57);
  v49 = *(float *)&v15;
  v51 = v14;
  v17 = v51;
  v52 = v51;
  v18 = 255.0;
  if ( v16 )
  {
    v36 = v52;
    if ( *(GDIHelpers **)v13 != v15 || *((float *)this + 46) != v36 )
    {
      v50 = (int)(v36 * 255.0);
      GDIHelpers::InitRGB(v15, v39, (unsigned __int8)v40, v41);
      DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v50);
      v17 = v51;
      v18 = 255.0;
      *(float *)&v15 = v49;
    }
  }
  v19 = (CDCompAbstractThumbnail *)((char *)this + 100);
  *(float *)v13 = *(float *)&v15;
  v20 = v18;
  v21 = v17;
  v22 = v20;
  *((float *)this + 46) = v21;
  v12 = *((_DWORD *)this + 38) == 0;
  *((_DWORD *)this + 27) = -*(_DWORD *)a2;
  if ( !v12 )
  {
    DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 100));
    v22 = 255.0;
  }
  v12 = *((_DWORD *)this + 37) == 0;
  v23 = (GDIHelpers *)*((_DWORD *)a2 + 1);
  v51 = *((float *)a2 + 2);
  v49 = v51;
  v50 = (int)v23;
  if ( v12 || (v37 = v49, *(GDIHelpers **)v19 == v23) && *((float *)this + 26) == v37 )
  {
    v24 = v51;
  }
  else
  {
    LODWORD(v49) = (int)(v22 * v37);
    GDIHelpers::InitRGB(v23, v39, (unsigned __int8)v40, v41);
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(SLOBYTE(v49));
    v24 = v51;
    v23 = (GDIHelpers *)v50;
  }
  *((float *)this + 26) = v24;
  *(_DWORD *)v19 = v23;
  v25 = *((_DWORD *)this + 72);
  if ( v25 )
  {
    DCompThumbnailFrame::SetSize((char *)this + 180, v25, *((_DWORD *)this + 3), *((_DWORD *)this + 4));
    DCompThumbnailFrame::SetSize(
      (char *)this + 100,
      *((_DWORD *)this + 72),
      *((_DWORD *)this + 3),
      *((_DWORD *)this + 4));
  }
  else
  {
    v26 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 48) = *((_DWORD *)this + 3);
    *((_DWORD *)this + 49) = v26;
    *(double *)((char *)this + 204) = *(double *)((char *)this + 332);
    *(double *)((char *)this + 212) = *(double *)((char *)this + 340);
    if ( *((_DWORD *)this + 58) )
      DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 180));
    v27 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 28) = *((_DWORD *)this + 3);
    *((_DWORD *)this + 29) = v27;
    *(double *)((char *)this + 124) = *(double *)((char *)this + 332);
    *(double *)((char *)this + 132) = *(double *)((char *)this + 340);
    if ( *((_DWORD *)this + 38) )
      DCompThumbnailFrame::_PositionFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 100));
  }
  if ( *((_DWORD *)this + 58) )
    goto LABEL_43;
  v49 = *((float *)this + 21);
  v47 = (char *)this + 180;
  v48 = 1;
  LOBYTE(v53) = 6;
  FrameVisuals = (void *)DCompThumbnailFrame::_CreateFrameVisuals(
                           (CDCompAbstractThumbnail *)((char *)this + 180),
                           *((struct IDCompositionDesktopDevice **)this + 69));
  v7 = FrameVisuals;
  if ( (int)FrameVisuals < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      FrameVisuals,
      (unsigned int)v39,
      v40,
      v41);
  }
  else
  {
    v29 = (CDCompAbstractThumbnail *)((char *)this + 180);
    if ( *((_DWORD *)this + 55) )
      DCompThumbnailFrame::_PositionFrameVisualsAnimated(v29);
    else
      DCompThumbnailFrame::_PositionFrameVisualsStatic(v29);
    v30 = (void *)(*(int (__thiscall **)(_DWORD, float, _DWORD, _DWORD, _DWORD))(*(_DWORD *)LODWORD(v49) + 64))(
                    *(_DWORD *)(*(_DWORD *)LODWORD(v49) + 64),
                    COERCE_FLOAT(LODWORD(v49)),
                    *((_DWORD *)this + 58),
                    0,
                    0);
    v7 = v30;
    if ( (int)v30 >= 0 )
    {
      v19 = (CDCompAbstractThumbnail *)((char *)this + 100);
      goto LABEL_43;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v30,
      (unsigned int)v39,
      v40,
      v41);
    v19 = (CDCompAbstractThumbnail *)((char *)this + 100);
  }
  wil::details::ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___::_ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___(&v47);
  if ( (int)v7 >= 0 )
  {
LABEL_43:
    if ( *((_DWORD *)this + 38) )
      goto LABEL_48;
    v49 = *((float *)this + 21);
    v45 = v19;
    v46 = 1;
    LOBYTE(v53) = 7;
    v7 = (void *)DCompThumbnailFrame::_CreateFrameVisuals(v19, *((struct IDCompositionDesktopDevice **)this + 69));
    if ( (int)v7 >= 0 )
    {
      if ( *((_DWORD *)v19 + 10) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v19);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v19);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, float, _DWORD, _DWORD, _DWORD))(*(_DWORD *)LODWORD(v49) + 64))(
                     *(_DWORD *)(*(_DWORD *)LODWORD(v49) + 64),
                     COERCE_FLOAT(LODWORD(v49)),
                     *((_DWORD *)this + 38),
                     0,
                     0);
      if ( (int)v7 >= 0 )
      {
LABEL_48:
        v7 = 0;
        goto LABEL_49;
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v7,
      (unsigned int)v39,
      v40,
      v41);
    wil::details::ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___::_ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___(&v45);
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v7,
    (unsigned int)v39,
    v40,
    v41);
LABEL_49:
  v53 = 8;
  if ( v43 )
  {
    v31 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(*(_DWORD *)v43 + 16);
    if ( v31 == CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(v43, 0);
    else
      ((void (__thiscall *)(void (__stdcall *)(CSwitchThumbnailDeviceManager *__hidden, bool), CSwitchThumbnailDeviceManager *, _DWORD))v31)(
        v31,
        v43,
        0);
  }
  if ( v44 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v44 + 16))(*(_DWORD *)(*(_DWORD *)v44 + 16), v44);
  v32 = v44;
  if ( v44 )
  {
    v44 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v32 + 8))(*(_DWORD *)(*(_DWORD *)v32 + 8), v32);
  }
  v33 = v43;
  if ( v43 )
  {
    v43 = 0;
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v33 + 8))(
      *(_DWORD *)(*(_DWORD *)v33 + 8),
      v33);
  }
  v53 = -1;
  if ( this != (CDCompAbstractThumbnail *)12 )
  {
    v34 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v42 + 8);
    if ( v34 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v42);
    else
      ((void (__thiscall *)(_DWORD, char *))v34)(*(_DWORD *)(*(_DWORD *)v42 + 8), v42);
  }
  return v7;
}
