/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680
 * Callers:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@ABU_GUID@@PAPAX@Z @ 0x100E02F0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@ABU_GUID@@PAPAX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AAEXXZ @ 0x100DDC23 (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AAEXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI_N@Z @ 0x100DF290 (-_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ @ 0x100E21B6 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UAGNXZ @ 0x100E2580 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UAGNXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x10133C0C (-_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1022D333 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC7E (-_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC8D (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AAEXXZ.c)
 */

void *__stdcall CDCompAbstractThumbnail::SetRect(
        int a1,
        struct TA_TIMINGFUNCTION *a2,
        int a3,
        struct IUIAnimationVariable2 *a4)
{
  int v4; // ebx
  CDCompAbstractThumbnail *v5; // edi
  void (__thiscall *v6)(_DWORD, int); // esi
  int v7; // ecx
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // eax
  struct TA_TIMINGFUNCTION *v9; // edx
  int v10; // eax
  void *v11; // ecx
  struct TA_TIMINGFUNCTION *v12; // esi
  int v13; // ecx
  double v14; // st7
  double v15; // st6
  double v16; // st6
  double v17; // st5
  double v18; // st6
  bool (__thiscall *v19)(CDCompAbstractThumbnail *); // eax
  double v20; // st5
  char v21; // al
  int v22; // ecx
  int v23; // edx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  double v27; // st7
  double v28; // st7
  double v29; // st7
  int v30; // eax
  bool (__thiscall *v31)(CDCompAbstractThumbnail *); // esi
  char v32; // al
  int v33; // eax
  int v34; // ecx
  int v35; // edx
  void *v36; // eax
  void *v37; // edi
  int v38; // eax
  int v39; // eax
  int v40; // eax
  struct IUIAnimationVariable2 *v41; // ecx
  int v42; // eax
  int v43; // edx
  int v44; // ecx
  int v45; // edi
  int v46; // ecx
  int v47; // ecx
  void *v48; // eax
  struct IUIAnimationStoryboard2 *v49; // esi
  _DWORD *v50; // eax
  int v51; // edi
  int *v52; // edx
  int v53; // ecx
  _DWORD *v54; // ecx
  int v55; // eax
  int v56; // ecx
  void *v57; // eax
  int v58; // eax
  void *v59; // eax
  struct IUIAnimationStoryboard2 *v60; // ecx
  int v61; // eax
  unsigned int v62; // ecx
  int v63; // eax
  CSwitchThumbnailDeviceManager *v64; // ecx
  struct IUIAnimationVariable2 *v65; // eax
  double AnimationTime; // st7
  int v67; // ecx
  struct IUIAnimationStoryboard2 v68; // eax
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  double v72; // st7
  int v73; // eax
  void *v74; // eax
  int v75; // eax
  int v76; // eax
  int v77; // eax
  bool v78; // zf
  DCompThumbnailFrame *v79; // ecx
  int v80; // ecx
  DCompThumbnailFrame *v81; // ecx
  int v82; // ecx
  int v83; // edx
  int v84; // eax
  int v86; // [esp+7Ch] [ebp-D8h]
  int v87; // [esp+7Ch] [ebp-D8h]
  CSwitchThumbnailDeviceManager *v88; // [esp+84h] [ebp-D0h]
  unsigned int v89; // [esp+88h] [ebp-CCh]
  const char *v90; // [esp+8Ch] [ebp-C8h]
  int v91; // [esp+90h] [ebp-C4h]
  double v92[2]; // [esp+98h] [ebp-BCh] BYREF
  float v93[2]; // [esp+A8h] [ebp-ACh] BYREF
  float v94[2]; // [esp+B0h] [ebp-A4h] BYREF
  float v95[2]; // [esp+B8h] [ebp-9Ch] BYREF
  int v96; // [esp+C0h] [ebp-94h]
  int v97; // [esp+C4h] [ebp-90h]
  int v98; // [esp+C8h] [ebp-8Ch] BYREF
  int v99; // [esp+CCh] [ebp-88h]
  double v100; // [esp+D0h] [ebp-84h] BYREF
  double v101; // [esp+D8h] [ebp-7Ch]
  double v102; // [esp+E0h] [ebp-74h]
  int v103; // [esp+E8h] [ebp-6Ch]
  int v104; // [esp+ECh] [ebp-68h] BYREF
  int v105; // [esp+F0h] [ebp-64h]
  double v106; // [esp+F4h] [ebp-60h]
  double v107; // [esp+FCh] [ebp-58h]
  double v108; // [esp+104h] [ebp-50h]
  struct TA_TIMINGFUNCTION *v109; // [esp+10Ch] [ebp-48h] BYREF
  int nNumerator; // [esp+110h] [ebp-44h]
  struct IUIAnimationStoryboard2 *v111; // [esp+114h] [ebp-40h] BYREF
  double v112; // [esp+118h] [ebp-3Ch]
  struct IUIAnimationStoryboard2 *v113; // [esp+120h] [ebp-34h] BYREF
  void *v114; // [esp+124h] [ebp-30h]
  char v115; // [esp+12Bh] [ebp-29h]
  struct IUIAnimationVariable2 *v116; // [esp+12Ch] [ebp-28h]
  float v117; // [esp+130h] [ebp-24h]
  char v118[16]; // [esp+134h] [ebp-20h] BYREF
  int v119; // [esp+150h] [ebp-4h]

  v4 = a1;
  v109 = a2;
  v5 = (CDCompAbstractThumbnail *)(a1 - 12);
  v96 = a1;
  v116 = a4;
  v103 = a1 - 12;
  if ( a1 != 12 )
  {
    v6 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4);
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::InternalAddRef(a1 - 12);
    else
      v6(v6, a1 - 12);
  }
  v119 = 0;
  v7 = *((_DWORD *)v5 + 70);
  v111 = (struct IUIAnimationStoryboard2 *)v7;
  v97 = v7;
  if ( v7 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    v7 = (int)v111;
  }
  LOBYTE(v119) = 1;
  HIDWORD(v112) = &v104;
  v104 = v7;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
  v105 = 0;
  LOBYTE(v119) = 3;
  if ( v104 )
    (*(void (__thiscall **)(_DWORD, int, GUID *))(*(_DWORD *)v104 + 12))(
      *(_DWORD *)(*(_DWORD *)v104 + 12),
      v104,
      &GUID_NULL);
  if ( v105 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v105 + 12))(*(_DWORD *)(*(_DWORD *)v105 + 12), v105);
  LOBYTE(v119) = 5;
  if ( v111 )
  {
    lpVtbl = v111->lpVtbl;
    v97 = 0;
    ((void (__thiscall *)(ULONG (__stdcall *)(IUIAnimationStoryboard2 *), struct IUIAnimationStoryboard2 *))lpVtbl->Release)(
      lpVtbl->Release,
      v111);
  }
  v119 = 6;
  v9 = v109;
  v115 = 1;
  v10 = *(_DWORD *)v109;
  v11 = (void *)*((_DWORD *)v109 + 1);
  v12 = (struct TA_TIMINGFUNCTION *)(*((_DWORD *)v109 + 2) - *(_DWORD *)v109);
  v109 = v12;
  v114 = v11;
  v13 = *((_DWORD *)v9 + 3);
  *(float *)&nNumerator = (float)(int)v12;
  v14 = *(float *)&nNumerator;
  v108 = *(float *)&nNumerator;
  v15 = *(float *)&nNumerator;
  nNumerator = v13 - (_DWORD)v114;
  HIDWORD(v112) = v13 - (_DWORD)v114;
  HIDWORD(v106) = v13;
  HIDWORD(v107) = v12;
  v117 = (float)v10;
  v117 = v15 * 0.5 + v117;
  v100 = v117;
  v117 = (float)(v13 - (int)v114);
  v102 = v117;
  v16 = 0.5 * v117;
  v117 = (float)(int)v114;
  v17 = v16 + v117;
  v18 = v102;
  v19 = *(bool (__thiscall **)(CDCompAbstractThumbnail *))(*(_DWORD *)v5 + 24);
  v117 = v17;
  v20 = v117;
  v117 = *(float *)&v19;
  v101 = v20;
  if ( v19 == CDCompAbstractThumbnail::v_MaintainAspectRatio )
  {
    v21 = *((_BYTE *)v5 + 272);
  }
  else
  {
    v21 = ((int (__thiscall *)(CDCompAbstractThumbnail *))LODWORD(v117))(v5);
    v14 = v108;
    v18 = v102;
  }
  if ( v21 )
  {
    v22 = *(_DWORD *)(a1 + 12);
    v23 = *(_DWORD *)(a1 + 16);
    *((float *)&v108 + 1) = v14 / v18;
    v117 = (float)v22;
    *((float *)&v102 + 1) = (float)v23;
    *((float *)&v102 + 1) = v117 / *((float *)&v102 + 1);
    if ( *((float *)&v108 + 1) - *((float *)&v102 + 1) <= 0.1000000014901161 )
    {
      if ( *((float *)&v102 + 1) - *((float *)&v108 + 1) > 0.1000000014901161 )
      {
        v25 = MulDiv(v22, nNumerator, v23);
        v115 = 0;
        v108 = (double)((v25 - (int)v12) / 2);
        v100 = v108 + v100;
      }
    }
    else
    {
      v24 = MulDiv(v23, (int)v12, v22);
      v108 = (double)((v24 - nNumerator) / 2);
      v101 = v108 + v101;
    }
  }
  if ( *(_DWORD *)(a1 + 28) == 1 )
  {
    v26 = 2 * *(_DWORD *)(a1 + 20);
    HIDWORD(v108) = (char *)v12 - v26;
    HIDWORD(v106) = HIDWORD(v106) - (_DWORD)v114 - v26;
    v112 = (double)((int)v12 - v26);
    v27 = v112;
    v112 = (double)*(int *)(a1 + 12);
    v107 = v27 / v112;
    v112 = (double)SHIDWORD(v106);
  }
  else
  {
    v107 = (double)SHIDWORD(v107);
    v29 = v107;
    v107 = (double)*(int *)(a1 + 12);
    v107 = v29 / v107;
    v112 = (double)SHIDWORD(v112);
  }
  v28 = v112;
  v112 = (double)*(int *)(a1 + 16);
  v30 = *(_DWORD *)v5;
  v106 = v28 / v112;
  v31 = *(bool (__thiscall **)(CDCompAbstractThumbnail *))(v30 + 24);
  if ( v31 == CDCompAbstractThumbnail::v_MaintainAspectRatio )
    v32 = *((_BYTE *)v5 + 272);
  else
    v32 = v31(v5);
  if ( v32 )
  {
    if ( v115 )
      v106 = v107;
    else
      v107 = v106;
  }
  v33 = a3;
  if ( a3 )
  {
    CDCompAbstractThumbnail::_InitPositionAnimationVariables(v5);
    v33 = a3;
  }
  v34 = *(_DWORD *)(a1 + 296);
  if ( v34 )
  {
    v35 = *(_DWORD *)(a1 + 52);
    if ( v35 && *(_DWORD *)(a1 + 288) && *(_DWORD *)(a1 + 56) )
    {
      if ( v33 == 5 )
      {
        v36 = (void *)(*(int (__thiscall **)(_DWORD, int, double *, int))(*(_DWORD *)v34 + 36))(
                        *(_DWORD *)(*(_DWORD *)v34 + 36),
                        v34,
                        v92,
                        2);
        v37 = v36;
        if ( (int)v36 < 0
          || (v38 = *(_DWORD *)(a1 + 52),
              v86 = *(_DWORD *)(a1 + 296),
              v94[0] = v100 - v92[0],
              v94[1] = v101 - v92[1],
              v36 = (void *)(*(int (__thiscall **)(_DWORD, int, int, float *, int))(*(_DWORD *)v38 + 12))(
                              *(_DWORD *)(*(_DWORD *)v38 + 12),
                              v38,
                              v86,
                              v94,
                              2),
              v37 = v36,
              (int)v36 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            v36,
            v89,
            v90,
            v91);
          goto LABEL_114;
        }
        v39 = *(_DWORD *)(a1 + 56);
        v95[0] = 0.0;
        v87 = *(_DWORD *)(a1 + 288);
        v95[1] = 0.0;
        (*(void (__thiscall **)(_DWORD, int, int, float *, int))(*(_DWORD *)v39 + 12))(
          *(_DWORD *)(*(_DWORD *)v39 + 12),
          v39,
          v87,
          v95,
          2);
        v40 = *(_DWORD *)(a1 + 60);
        if ( v40 )
          (*(void (__thiscall **)(_DWORD, int, _DWORD, float *, int))(*(_DWORD *)v40 + 12))(
            *(_DWORD *)(*(_DWORD *)v40 + 12),
            v40,
            *(_DWORD *)(a1 + 292),
            v95,
            2);
      }
      else
      {
        v48 = (void *)(*(int (__thiscall **)(_DWORD, int, float *, int))(*(_DWORD *)v35 + 16))(
                        *(_DWORD *)(*(_DWORD *)v35 + 16),
                        v35,
                        v93,
                        2);
        v37 = v48;
        if ( (int)v48 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            v48,
            v89,
            v90,
            v91);
          goto LABEL_114;
        }
        v100 = v100 - v93[0];
        v101 = v101 - v93[1];
        v49 = 0;
        v111 = 0;
        v113 = 0;
        LOBYTE(v119) = 8;
        HIDWORD(v112) = *(_DWORD *)(a1 + 280);
        v114 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, struct IUIAnimationStoryboard2 **))(*(_DWORD *)HIDWORD(v112)
                                                                                                + 24))(
                         *(_DWORD *)(*(_DWORD *)HIDWORD(v112) + 24),
                         HIDWORD(v112),
                         &v113);
        if ( (int)v114 >= 0 )
        {
          HIDWORD(v112) = (*(int (__thiscall **)(_DWORD, _DWORD, char *))(**(_DWORD **)(a1 + 268) + 64))(
                            *(_DWORD *)(**(_DWORD **)(a1 + 268) + 64),
                            *(_DWORD *)(a1 + 268),
                            v118);
          v99 = 0;
          v50 = operator new(0x24u, (const struct std::nothrow_t *)std::nothrow);
          v51 = (int)v50;
          v52 = 0;
          *(float *)&nNumerator = 0.0;
          if ( v50 )
          {
            v53 = Microsoft::WRL::Details::ModuleBase::module_;
            *v50 = &Windows::Foundation::Collections::IIterable<int>::`vftable';
            v50[2] = 1;
            *v50 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::`vftable';
            if ( v53 )
            {
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v53 + 4))(*(_DWORD *)(*(_DWORD *)v53 + 4), v53);
              v4 = v96;
            }
            v54 = (_DWORD *)HIDWORD(v112);
            v52 = (int *)v51;
            *(_DWORD *)v51 = &CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
            nNumerator = v51;
            *(_DWORD *)(v51 + 12) = *v54;
            *(_DWORD *)(v51 + 16) = v54[1];
            *(_DWORD *)(v51 + 20) = v54[2];
            v55 = v54[3];
            v56 = v51;
            *(_DWORD *)(v51 + 24) = v55;
            *(_DWORD *)(v51 + 28) = a3;
            *(_BYTE *)(v51 + 32) = 0;
            v99 = v51;
          }
          else
          {
            v56 = 0;
          }
          LOBYTE(v119) = 9;
          if ( v52 )
          {
            v57 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, IUnknown *, UINT32), struct IUIAnimationStoryboard2 *, int, _DWORD))v113->lpVtbl->SetTag)(
                            v113->lpVtbl->SetTag,
                            v113,
                            v56,
                            0);
            v52 = (int *)nNumerator;
            v114 = v57;
          }
          else
          {
            v114 = (void *)-2147024882;
          }
          LOBYTE(v119) = 8;
          if ( v52 )
          {
            v58 = *v52;
            v99 = 0;
            (*(void (__thiscall **)(_DWORD, int *))(v58 + 8))(*(_DWORD *)(v58 + 8), v52);
          }
          v59 = v114;
          if ( (int)v114 >= 0 )
          {
            if ( *(float *)&v116 != 0.0 )
            {
              v59 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, IUIAnimationStoryboardEventHandler2 *, BOOL, BOOL), struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, _DWORD, _DWORD))v113->lpVtbl->SetStoryboardEventHandler)(
                              v113->lpVtbl->SetStoryboardEventHandler,
                              v113,
                              v116,
                              0,
                              0);
              v114 = v59;
            }
            if ( (int)v59 >= 0 )
            {
              v49 = v113;
              if ( v113 )
              {
                ((void (__thiscall *)(ULONG (__stdcall *)(IUIAnimationStoryboard2 *), struct IUIAnimationStoryboard2 *))v113->lpVtbl->AddRef)(
                  v113->lpVtbl->AddRef,
                  v113);
                v49 = v113;
              }
              v111 = v49;
              v114 = 0;
            }
          }
        }
        LOBYTE(v119) = 7;
        v60 = v113;
        if ( v113 )
        {
          v113 = 0;
          ((void (__thiscall *)(ULONG (__stdcall *)(IUIAnimationStoryboard2 *), struct IUIAnimationStoryboard2 *))v60->lpVtbl->Release)(
            v60->lpVtbl->Release,
            v60);
        }
        v37 = v114;
        if ( (int)v114 < 0 )
          goto LABEL_90;
        v116 = *(struct IUIAnimationVariable2 **)(v4 + 296);
        v61 = *(_DWORD *)(v4 + 268);
        v98 = 0;
        v109 = 0;
        if ( (*(int (__thiscall **)(_DWORD, int, int, _DWORD, int *, struct TA_TIMINGFUNCTION **))(*(_DWORD *)v61 + 36))(
               *(_DWORD *)(*(_DWORD *)v61 + 36),
               v61,
               a3,
               0,
               &v98,
               &v109) < 0 )
        {
          v62 = 0;
          v63 = 0;
        }
        else
        {
          v62 = *(_DWORD *)(v98 + 8);
          v63 = *(_DWORD *)(v98 + 12);
        }
        v37 = (void *)CDCompAbstractThumbnail::_AddTransition(
                        (CDCompAbstractThumbnail *)(v4 - 12),
                        v62,
                        v63,
                        v109,
                        v49,
                        v116,
                        &v100,
                        2u,
                        0);
        if ( (int)v37 < 0 )
          goto LABEL_90;
        v37 = (void *)CDCompAbstractThumbnail::_SetScale(
                        v4 - 12,
                        v49,
                        a3,
                        LODWORD(v107),
                        HIDWORD(v107),
                        LODWORD(v106),
                        HIDWORD(v106));
        if ( (int)v37 < 0 )
          goto LABEL_90;
        v64 = *(CSwitchThumbnailDeviceManager **)(v4 + 268);
        v88 = v64;
        v65 = *(struct IUIAnimationVariable2 **)(*(_DWORD *)v64 + 32);
        if ( v65 == (struct IUIAnimationVariable2 *)CSwitchThumbnailDeviceManager::GetAnimationTime )
        {
          AnimationTime = CSwitchThumbnailDeviceManager::GetAnimationTime(v64);
        }
        else
        {
          v67 = *(_DWORD *)(*(_DWORD *)v64 + 32);
          v116 = v65;
          AnimationTime = ((double (__thiscall *)(int, CSwitchThumbnailDeviceManager *))v65)(v67, v88);
        }
        v37 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *), struct IUIAnimationStoryboard2 *, _DWORD, _DWORD, _DWORD))v49->lpVtbl->Schedule)(
                        v49->lpVtbl->Schedule,
                        v49,
                        LODWORD(AnimationTime),
                        HIDWORD(*(unsigned __int64 *)&AnimationTime),
                        0);
        if ( (int)v37 < 0 )
        {
LABEL_90:
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            v37,
            v89,
            v90,
            v91);
          LOBYTE(v119) = 6;
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v111);
          goto LABEL_114;
        }
        LOBYTE(v119) = 6;
        v68.lpVtbl = v49->lpVtbl;
        v111 = 0;
        ((void (__thiscall *)(ULONG (__stdcall *)(IUIAnimationStoryboard2 *), struct IUIAnimationStoryboard2 *))v68.lpVtbl->Release)(
          v68.lpVtbl->Release,
          v49);
      }
      goto LABEL_45;
    }
    *(_DWORD *)(a1 + 296) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v34 + 8))(*(_DWORD *)(*(_DWORD *)v34 + 8), v34);
  }
  v69 = *(_DWORD *)(a1 + 52);
  if ( v69 )
  {
    *(_DWORD *)(a1 + 52) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v69 + 8))(*(_DWORD *)(*(_DWORD *)v69 + 8), v69);
  }
  v70 = *(_DWORD *)(a1 + 288);
  if ( v70 )
  {
    *(_DWORD *)(a1 + 288) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v70 + 8))(*(_DWORD *)(*(_DWORD *)v70 + 8), v70);
  }
  v71 = *(_DWORD *)(a1 + 56);
  if ( v71 )
  {
    *(_DWORD *)(a1 + 56) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v71 + 8))(*(_DWORD *)(*(_DWORD *)v71 + 8), v71);
  }
  v72 = v100;
  *(double *)(a1 + 316) = v100;
  *(double *)(a1 + 324) = v101;
  *(double *)(a1 + 332) = v107;
  *(double *)(a1 + 340) = v106;
  v73 = *(_DWORD *)(a1 - 4);
  *(float *)&v116 = v72;
  v74 = (void *)(*(int (__thiscall **)(_DWORD, int, struct IUIAnimationVariable2 *))(*(_DWORD *)v73 + 16))(
                  *(_DWORD *)(*(_DWORD *)v73 + 16),
                  v73,
                  v116);
  v37 = v74;
  if ( (int)v74 < 0 )
    goto LABEL_104;
  v75 = *(_DWORD *)(a1 - 4);
  *(float *)&v116 = v101;
  v74 = (void *)(*(int (__thiscall **)(_DWORD, int, struct IUIAnimationVariable2 *))(*(_DWORD *)v75 + 24))(
                  *(_DWORD *)(*(_DWORD *)v75 + 24),
                  v75,
                  v116);
  v37 = v74;
  if ( (int)v74 < 0 )
    goto LABEL_104;
  v76 = *(_DWORD *)(a1 + 32);
  *(float *)&v116 = v107;
  v74 = (void *)(*(int (__thiscall **)(_DWORD, int, struct IUIAnimationVariable2 *))(*(_DWORD *)v76 + 16))(
                  *(_DWORD *)(*(_DWORD *)v76 + 16),
                  v76,
                  v116);
  v37 = v74;
  if ( (int)v74 < 0
    || (v77 = *(_DWORD *)(a1 + 32),
        *(float *)&v116 = v106,
        v74 = (void *)(*(int (__thiscall **)(_DWORD, int, struct IUIAnimationVariable2 *))(*(_DWORD *)v77 + 24))(
                        *(_DWORD *)(*(_DWORD *)v77 + 24),
                        v77,
                        v116),
        v37 = v74,
        (int)v74 < 0) )
  {
LABEL_104:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v74,
      v89,
      v90,
      v91);
    goto LABEL_114;
  }
LABEL_45:
  v42 = *(_DWORD *)(v4 + 12);
  v43 = *(_DWORD *)(v4 + 16);
  v116 = *(struct IUIAnimationVariable2 **)(v4 + 288);
  v41 = v116;
  *(_DWORD *)(v4 + 192) = v42;
  *(_DWORD *)(v4 + 196) = v43;
  if ( v41 )
  {
    if ( *(struct IUIAnimationVariable2 **)(v4 + 220) != v41 )
    {
      ((void (__thiscall *)(ULONG (__stdcall *)(IUIAnimationVariable2 *), struct IUIAnimationVariable2 *))v41->lpVtbl->AddRef)(
        v41->lpVtbl->AddRef,
        v41);
      v44 = *(_DWORD *)(v4 + 220);
      *(float *)(v4 + 220) = *(float *)&v116;
      if ( v44 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v44 + 8))(*(_DWORD *)(*(_DWORD *)v44 + 8), v44);
    }
    if ( *(_DWORD *)(v4 + 232) )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)(v4 + 180));
    v45 = *(_DWORD *)(v4 + 288);
    v46 = *(_DWORD *)(v4 + 16);
    *(_DWORD *)(v4 + 112) = *(_DWORD *)(v4 + 12);
    *(_DWORD *)(v4 + 116) = v46;
    v47 = *(_DWORD *)(v4 + 140);
    if ( v47 != v45 )
    {
      if ( v45 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v45 + 4))(*(_DWORD *)(*(_DWORD *)v45 + 4), v45);
        v47 = *(_DWORD *)(v4 + 140);
      }
      *(_DWORD *)(v4 + 140) = v45;
      if ( v47 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v47 + 8))(*(_DWORD *)(*(_DWORD *)v47 + 8), v47);
    }
    if ( *(_DWORD *)(v4 + 152) )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)(v4 + 100));
  }
  else
  {
    v78 = *(_DWORD *)(v4 + 232) == 0;
    *(double *)(v4 + 204) = *(double *)(v4 + 332);
    *(double *)(v4 + 212) = *(double *)(v4 + 340);
    if ( !v78 )
    {
      v79 = (DCompThumbnailFrame *)(v4 + 180);
      if ( *(_DWORD *)(v4 + 220) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v79);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v79);
    }
    v78 = *(_DWORD *)(v4 + 152) == 0;
    v80 = *(_DWORD *)(v4 + 16);
    *(_DWORD *)(v4 + 112) = *(_DWORD *)(v4 + 12);
    *(_DWORD *)(v4 + 116) = v80;
    *(double *)(v4 + 124) = *(double *)(v4 + 332);
    *(double *)(v4 + 132) = *(double *)(v4 + 340);
    if ( !v78 )
    {
      v81 = (DCompThumbnailFrame *)(v4 + 100);
      if ( *(_DWORD *)(v4 + 140) )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v81);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v81);
    }
  }
  v37 = 0;
LABEL_114:
  v119 = 11;
  v82 = v104;
  if ( v104 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v104 + 16))(*(_DWORD *)(*(_DWORD *)v104 + 16), v104, 0);
    v82 = v104;
  }
  if ( v105 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v105 + 16))(*(_DWORD *)(*(_DWORD *)v105 + 16), v105);
    v83 = v105;
    v82 = v104;
    if ( v105 )
    {
      v105 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v83 + 8))(*(_DWORD *)(*(_DWORD *)v83 + 8), v83);
      v82 = v104;
    }
  }
  if ( v82 )
  {
    v104 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v82 + 8))(*(_DWORD *)(*(_DWORD *)v82 + 8), v82);
  }
  LOBYTE(v119) = 10;
  v84 = v103;
  if ( v103 )
  {
    v103 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v84 + 8))(*(_DWORD *)(*(_DWORD *)v84 + 8), v84);
  }
  return v37;
}
