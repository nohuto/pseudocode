/*
 * XREFs of ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490
 * Callers:
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QAEJUDCompWindowThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100DD22C (-RuntimeClassInitialize@CDCompWindowThumbnail@@QAEJUDCompWindowThumbnailInfo@@PBUtagSIZE@@PAUtag.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@ABU_GUID@@PAPAX@Z @ 0x100DEC00 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@W4CustomP.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@ABU_GUID@@PAPAX@Z @ 0x100E02F0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@ABU_GUID@@PAPAX.c)
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QAEJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E35A2 (-RuntimeClassInitialize@CSolidColorThumbnail@@QAEJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwi.c)
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QAEJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DC97 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QAEJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDComp.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DD25 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PA.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QAEJPBUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DF83 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QAEJPBUtagSIZE@@ABUtagRECT@@PAUHWND__@@PA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddVisual@CDCompThumbnailBase@@MAGJPAUIDCompThumbnailChild@@_N0@Z @ 0x100DF560 (-AddVisual@CDCompThumbnailBase@@MAGJPAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?AddVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@_N0@Z @ 0x100E1F00 (-AddVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1022D333 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 */

void *__thiscall CDCompAbstractThumbnail::RuntimeClassInitialize(
        CDCompAbstractThumbnail *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  struct ISwitchThumbnailDeviceManager *v6; // ecx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  float v11; // edx
  struct IUIAnimationTransitionLibrary2 *(__stdcall *v12)(CSwitchThumbnailDeviceManager *); // esi
  int v13; // ebx
  int v14; // ecx
  LONG cy; // eax
  struct ISwitchThumbnailFactory *v16; // ecx
  int v17; // ecx
  _DWORD *v18; // ebx
  float v19; // edx
  void *v20; // esi
  int v21; // ecx
  float v22; // edx
  int (__thiscall *v23)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int **v24; // ebx
  int *v25; // ecx
  int v26; // esi
  int (__thiscall *v27)(_DWORD, int *, _DWORD); // esi
  int *v28; // ecx
  int v29; // esi
  int (__thiscall *v30)(_DWORD, int *, _DWORD); // esi
  int v31; // ecx
  _DWORD *v32; // ebx
  float v33; // edx
  int v34; // eax
  int (__thiscall *v35)(_DWORD, _DWORD, _DWORD *, int, int *); // ecx
  void *v36; // ebx
  int v37; // ecx
  float v38; // edx
  int v39; // eax
  int (__thiscall *v40)(_DWORD, _DWORD, _DWORD); // ecx
  int v41; // eax
  int v42; // ecx
  float v43; // edx
  int (__thiscall *v44)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  struct IDCompThumbnailParent *v45; // ecx
  void (__thiscall *v46)(_DWORD, struct IDCompThumbnailParent *); // ebx
  int v47; // eax
  void *(__stdcall *v48)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, bool, struct IDCompThumbnailChild *); // esi
  void *v49; // eax
  int v50; // eax
  struct IDCompThumbnailChild *v52; // [esp+D4h] [ebp-3Ch]
  unsigned int v53; // [esp+E0h] [ebp-30h]
  const char *v54; // [esp+E4h] [ebp-2Ch]
  int v55; // [esp+E8h] [ebp-28h]
  _DWORD v56[2]; // [esp+F4h] [ebp-1Ch] BYREF
  float v57; // [esp+FCh] [ebp-14h]
  int v58; // [esp+100h] [ebp-10h] BYREF
  int v59; // [esp+10Ch] [ebp-4h]

  v6 = (struct ISwitchThumbnailDeviceManager *)*((_DWORD *)this + 70);
  if ( v6 != a4 )
  {
    if ( a4 )
    {
      (*(void (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(*(_DWORD *)a4 + 4))(
        *(_DWORD *)(*(_DWORD *)a4 + 4),
        a4);
      v6 = (struct ISwitchThumbnailDeviceManager *)*((_DWORD *)this + 70);
    }
    *((_DWORD *)this + 70) = a4;
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(*(_DWORD *)v6 + 8))(
        *(_DWORD *)(*(_DWORD *)v6 + 8),
        v6);
  }
  *(float *)&v7 = COERCE_FLOAT(
                    (*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(*(_DWORD *)a4 + 40))(
                      *(_DWORD *)(*(_DWORD *)a4 + 40),
                      a4));
  v57 = *(float *)&v7;
  if ( *(float *)&v7 != 0.0 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
  v8 = *((_DWORD *)this + 72);
  *((float *)this + 72) = v57;
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  *(float *)&v9 = COERCE_FLOAT(
                    (*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(*(_DWORD *)a4 + 52))(
                      *(_DWORD *)(*(_DWORD *)a4 + 52),
                      a4));
  v10 = *((_DWORD *)this + 73);
  v11 = *(float *)&v9;
  v57 = *(float *)&v9;
  if ( v10 != v9 )
  {
    if ( *(float *)&v9 != 0.0 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
      v10 = *((_DWORD *)this + 73);
      v11 = v57;
    }
    *((float *)this + 73) = v11;
    if ( v10 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  v12 = *(struct IUIAnimationTransitionLibrary2 *(__stdcall **)(CSwitchThumbnailDeviceManager *))(*(_DWORD *)a4 + 56);
  if ( v12 == CSwitchThumbnailDeviceManager::GetTransitionLibrary )
    v13 = *((_DWORD *)a4 + 9);
  else
    v13 = ((int (__thiscall *)(struct IUIAnimationTransitionLibrary2 *(__stdcall *)(CSwitchThumbnailDeviceManager *), struct ISwitchThumbnailDeviceManager *))v12)(
            v12,
            a4);
  v14 = *((_DWORD *)this + 74);
  if ( v14 != v13 )
  {
    if ( v13 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
      v14 = *((_DWORD *)this + 74);
    }
    *((_DWORD *)this + 74) = v13;
    if ( v14 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  cy = a2->cy;
  *((_DWORD *)this + 6) = a2->cx;
  *((_DWORD *)this + 7) = cy;
  v16 = (struct ISwitchThumbnailFactory *)*((_DWORD *)this + 69);
  if ( v16 != a5 )
  {
    if ( a5 )
    {
      (*(void (__thiscall **)(_DWORD, struct ISwitchThumbnailFactory *))(*(_DWORD *)a5 + 4))(
        *(_DWORD *)(*(_DWORD *)a5 + 4),
        a5);
      v16 = (struct ISwitchThumbnailFactory *)*((_DWORD *)this + 69);
    }
    *((_DWORD *)this + 69) = a5;
    if ( v16 )
      (*(void (__thiscall **)(_DWORD, struct ISwitchThumbnailFactory *))(*(_DWORD *)v16 + 8))(
        *(_DWORD *)(*(_DWORD *)v16 + 8),
        v16);
  }
  v17 = *((_DWORD *)this + 2);
  v18 = (_DWORD *)((char *)this + 8);
  v19 = *((float *)this + 72);
  v57 = v19;
  if ( v17 )
  {
    *v18 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
    v19 = v57;
  }
  v20 = (void *)(*(int (__thiscall **)(_DWORD, float, char *))(*(_DWORD *)LODWORD(v19) + 24))(
                  *(_DWORD *)(*(_DWORD *)LODWORD(v19) + 24),
                  COERCE_FLOAT(LODWORD(v19)),
                  (char *)this + 8);
  if ( (int)v20 < 0 )
    goto LABEL_75;
  v21 = *((_DWORD *)this + 22);
  v22 = *((float *)this + 72);
  v57 = v22;
  if ( v21 )
  {
    *((_DWORD *)this + 22) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
    v22 = v57;
  }
  v20 = (void *)(*(int (__thiscall **)(_DWORD, float, char *))(*(_DWORD *)LODWORD(v22) + 24))(
                  *(_DWORD *)(*(_DWORD *)LODWORD(v22) + 24),
                  COERCE_FLOAT(LODWORD(v22)),
                  (char *)this + 88);
  if ( (int)v20 < 0 )
    goto LABEL_75;
  v20 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)*v18 + 64))(
                  *(_DWORD *)(*(_DWORD *)*v18 + 64),
                  *v18,
                  *((_DWORD *)this + 22),
                  0,
                  0);
  if ( (int)v20 < 0 )
    goto LABEL_75;
  v23 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 22) + 64);
  v20 = (void *)v23(v23, *((_DWORD *)this + 22), *((_DWORD *)this + 20), 0, 0);
  if ( (int)v20 < 0 )
    goto LABEL_75;
  v24 = (int **)((char *)this + 48);
  if ( !*((_DWORD *)this + 12) )
  {
    v20 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 72) + 40))(
                    *(_DWORD *)(**((_DWORD **)this + 72) + 40),
                    *((_DWORD *)this + 72),
                    (char *)this + 48);
    if ( (int)v20 < 0 )
      goto LABEL_75;
  }
  v25 = *v24;
  LODWORD(v57) = -*((_DWORD *)this + 6);
  v26 = *v25;
  v57 = (float)SLODWORD(v57);
  v27 = *(int (__thiscall **)(_DWORD, int *, _DWORD))(v26 + 16);
  v57 = v57 * 0.5;
  v20 = (void *)v27(v27, v25, LODWORD(v57));
  if ( (int)v20 < 0 )
    goto LABEL_75;
  v28 = *v24;
  LODWORD(v57) = -*((_DWORD *)this + 7);
  v29 = *v28;
  v57 = (float)SLODWORD(v57);
  v30 = *(int (__thiscall **)(_DWORD, int *, _DWORD))(v29 + 24);
  v57 = v57 * 0.5;
  v20 = (void *)v30(v30, v28, LODWORD(v57));
  if ( (int)v20 < 0 )
    goto LABEL_75;
  v31 = *((_DWORD *)this + 11);
  v32 = (_DWORD *)((char *)this + 44);
  v33 = *((float *)this + 72);
  v57 = v33;
  if ( v31 )
  {
    *v32 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v31 + 8))(*(_DWORD *)(*(_DWORD *)v31 + 8), v31);
    v33 = v57;
  }
  v20 = (void *)(*(int (__thiscall **)(_DWORD, float, char *))(*(_DWORD *)LODWORD(v33) + 44))(
                  *(_DWORD *)(*(_DWORD *)LODWORD(v33) + 44),
                  COERCE_FLOAT(LODWORD(v33)),
                  (char *)this + 44);
  if ( (int)v20 >= 0
    && (*((double *)this + 43) = 1.0,
        *((double *)this + 44) = 1.0,
        v20 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v32 + 16))(
                        *(_DWORD *)(*(_DWORD *)*v32 + 16),
                        *v32,
                        1.0),
        (int)v20 >= 0)
    && (v34 = *v32,
        v57 = *((double *)this + 44),
        v20 = (void *)(*(int (__thiscall **)(_DWORD, int, float))(*(_DWORD *)v34 + 24))(
                        *(_DWORD *)(*(_DWORD *)v34 + 24),
                        v34,
                        COERCE_FLOAT(LODWORD(v57))),
        (int)v20 >= 0) )
  {
    v56[0] = *((_DWORD *)this + 12);
    v56[1] = *v32;
    v58 = 0;
    v59 = 0;
    v35 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD *, int, int *))(**((_DWORD **)this + 72) + 60);
    v36 = (void *)v35(v35, *((_DWORD *)this + 72), v56, 2, &v58);
    if ( (int)v36 < 0 )
      goto LABEL_71;
    v36 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 22) + 28))(
                    *(_DWORD *)(**((_DWORD **)this + 22) + 28),
                    *((_DWORD *)this + 22),
                    v58);
    if ( (int)v36 < 0 )
      goto LABEL_71;
    v37 = *((_DWORD *)this + 26);
    v38 = *((float *)this + 72);
    v57 = v38;
    if ( v37 )
    {
      *((_DWORD *)this + 26) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v37 + 8))(*(_DWORD *)(*(_DWORD *)v37 + 8), v37);
      v38 = v57;
    }
    v36 = (void *)(*(int (__thiscall **)(_DWORD, float, char *))(*(_DWORD *)LODWORD(v38) + 84))(
                    *(_DWORD *)(*(_DWORD *)LODWORD(v38) + 84),
                    COERCE_FLOAT(LODWORD(v38)),
                    (char *)this + 104);
    if ( (int)v36 < 0 )
      goto LABEL_71;
    v39 = *((_DWORD *)this + 26);
    v57 = *((double *)this + 45);
    v36 = (void *)(*(int (__thiscall **)(_DWORD, int, float))(*(_DWORD *)v39 + 16))(
                    *(_DWORD *)(*(_DWORD *)v39 + 16),
                    v39,
                    COERCE_FLOAT(LODWORD(v57)));
    if ( (int)v36 < 0 )
      goto LABEL_71;
    v36 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 2) + 40))(
                    *(_DWORD *)(**((_DWORD **)this + 2) + 40),
                    *((_DWORD *)this + 2),
                    *((_DWORD *)this + 26));
    if ( (int)v36 < 0 )
      goto LABEL_71;
    *((double *)this + 41) = 0.0;
    *((double *)this + 42) = 0.0;
    v40 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 2) + 16);
    v36 = (void *)v40(v40, *((_DWORD *)this + 2), 0.0);
    if ( (int)v36 < 0 )
      goto LABEL_71;
    v41 = *((_DWORD *)this + 2);
    v57 = *((double *)this + 42);
    v36 = (void *)(*(int (__thiscall **)(_DWORD, int, float))(*(_DWORD *)v41 + 24))(
                    *(_DWORD *)(*(_DWORD *)v41 + 24),
                    v41,
                    COERCE_FLOAT(LODWORD(v57)));
    if ( (int)v36 < 0 )
      goto LABEL_71;
    v42 = *((_DWORD *)this + 21);
    v43 = *((float *)this + 72);
    v57 = v43;
    if ( v42 )
    {
      *((_DWORD *)this + 21) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v42 + 8))(*(_DWORD *)(*(_DWORD *)v42 + 8), v42);
      v43 = v57;
    }
    v36 = (void *)(*(int (__thiscall **)(_DWORD, float, char *))(*(_DWORD *)LODWORD(v43) + 24))(
                    *(_DWORD *)(*(_DWORD *)LODWORD(v43) + 24),
                    COERCE_FLOAT(LODWORD(v43)),
                    (char *)this + 84);
    if ( (int)v36 < 0 )
      goto LABEL_71;
    v44 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 21) + 64);
    v36 = (void *)v44(v44, *((_DWORD *)this + 21), *((_DWORD *)this + 2), 0, 0);
    if ( (int)v36 < 0 )
      goto LABEL_71;
    v45 = (struct IDCompThumbnailParent *)*((_DWORD *)this + 71);
    if ( v45 != a3 )
    {
      if ( a3 )
      {
        v46 = *(void (__thiscall **)(_DWORD, struct IDCompThumbnailParent *))(*(_DWORD *)a3 + 4);
        if ( (char *)v46 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::InternalAddRef(a3);
        else
          v46(v46, a3);
      }
      v47 = *((_DWORD *)this + 71);
      v45 = a3;
      *((_DWORD *)this + 71) = a3;
      if ( v47 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v47 + 8))(*(_DWORD *)(*(_DWORD *)v47 + 8), v47);
        v45 = (struct IDCompThumbnailParent *)*((_DWORD *)this + 71);
      }
    }
    v52 = (CDCompAbstractThumbnail *)((char *)this + 16);
    v48 = *(void *(__stdcall **)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, bool, struct IDCompThumbnailChild *))(*(_DWORD *)v45 + 12);
    if ( (char *)v48 == (char *)CDCompAbstractThumbnail::AddVisual )
      v49 = (void *)CDCompAbstractThumbnail::AddVisual(v45, v52, 0, 0);
    else
      v49 = v48 == CDCompThumbnailBase::AddVisual
          ? CDCompThumbnailBase::AddVisual(v45, v52, 0, 0)
          : (void *)((int (__thiscall *)(void *(__stdcall *)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, bool, struct IDCompThumbnailChild *), struct IDCompThumbnailParent *, struct IDCompThumbnailChild *, _DWORD, _DWORD))v48)(
                      v48,
                      v45,
                      v52,
                      0,
                      0);
    v36 = v49;
    if ( (int)v49 < 0 )
LABEL_71:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v36,
        v53,
        v54,
        v55);
    v59 = -1;
    v50 = v58;
    if ( v58 )
    {
      v58 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v50 + 8))(*(_DWORD *)(*(_DWORD *)v50 + 8), v50);
    }
    return v36;
  }
  else
  {
LABEL_75:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v20,
      v53,
      v54,
      v55);
    return v20;
  }
}
