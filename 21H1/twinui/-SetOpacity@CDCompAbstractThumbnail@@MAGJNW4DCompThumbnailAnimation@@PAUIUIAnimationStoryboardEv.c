/*
 * XREFs of ?SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100DEA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z @ 0x100E1200 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z @ 0x100E1310 (-EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI@Z @ 0x100E2962 (-_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAU.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E2C2A (-_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022C540 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCom_ea_1022C540.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F2EB (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ.c)
 */

void *__stdcall CDCompAbstractThumbnail::SetOpacity(int a1, double a2, int a3, int a4)
{
  CDCompAbstractThumbnail *v4; // ebx
  void (__thiscall *v5)(_DWORD, int); // esi
  CSwitchThumbnailDeviceManager *v6; // esi
  CSwitchThumbnailDeviceManager *v7; // ecx
  void (__stdcall *v8)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // edi
  int v9; // esi
  int v10; // eax
  double v11; // st7
  void *v12; // eax
  void *v13; // ebx
  CSwitchThumbnailDeviceManager *v14; // ecx
  void (__stdcall *v15)(CSwitchThumbnailDeviceManager *__hidden, bool); // esi
  int v16; // edx
  int (__stdcall *v17)(_DWORD); // esi
  void *inited; // eax
  int v20; // eax
  float v21; // esi
  int v22; // ecx
  int v23; // edi
  unsigned __int64 v24; // st7
  int v25; // edx
  int v26; // [esp+18h] [ebp-34h]
  unsigned int v27; // [esp+1Ch] [ebp-30h]
  const char *v28; // [esp+20h] [ebp-2Ch]
  int v29; // [esp+24h] [ebp-28h]
  CSwitchThumbnailDeviceManager *v30; // [esp+30h] [ebp-1Ch] BYREF
  int v31; // [esp+34h] [ebp-18h]
  CSwitchThumbnailDeviceManager *v32; // [esp+38h] [ebp-14h]
  float v33; // [esp+3Ch] [ebp-10h] BYREF
  int v34; // [esp+48h] [ebp-4h]

  v4 = (CDCompAbstractThumbnail *)(a1 - 12);
  if ( a1 != 12 )
  {
    v26 = a1 - 12;
    v5 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v26);
    else
      v5(*(_DWORD *)(*(_DWORD *)v4 + 4), v26);
  }
  v34 = 0;
  v6 = (CSwitchThumbnailDeviceManager *)*((_DWORD *)v4 + 70);
  v32 = v6;
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v6 + 4))(
      *(_DWORD *)(*(_DWORD *)v6 + 4),
      v6);
  LOBYTE(v34) = 1;
  v33 = COERCE_FLOAT(&v30);
  v7 = v6;
  v30 = v6;
  if ( v6 )
  {
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v6 + 4))(
      *(_DWORD *)(*(_DWORD *)v6 + 4),
      v6);
    v7 = v30;
  }
  v31 = 0;
  LOBYTE(v34) = 3;
  if ( v7 )
  {
    v8 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_DWORD *)v7 + 12);
    if ( v8 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v7, &GUID_NULL);
    else
      ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *, GUID *))v8)(
        *(_DWORD *)(*(_DWORD *)v7 + 12),
        v7,
        &GUID_NULL);
    if ( v31 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v31 + 12))(*(_DWORD *)(*(_DWORD *)v31 + 12), v31);
  }
  LOBYTE(v34) = 0;
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v6 + 8))(
      *(_DWORD *)(*(_DWORD *)v6 + 8),
      v6);
  v9 = a3;
  v34 = 4;
  if ( a3 )
  {
    inited = (void *)CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v4);
    if ( (int)inited < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        inited,
        v27,
        v28,
        v29);
  }
  if ( *(_DWORD *)(a1 + 300) )
  {
    v33 = 0.0;
    LOBYTE(v34) = 5;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v33);
    v20 = CDCompAbstractThumbnail::_CreateStoryboard(v4, &v33, v9, a4);
    v32 = (CSwitchThumbnailDeviceManager *)v20;
    if ( v20 >= 0 )
    {
      v21 = v33;
      v13 = (void *)CDCompAbstractThumbnail::_AddTransition(v4, a3, 2, LODWORD(v33), *(_DWORD *)(a1 + 300), &a2, 1);
      if ( (int)v13 >= 0 )
      {
        v22 = *(_DWORD *)(a1 + 268);
        v23 = *(_DWORD *)LODWORD(v21);
        v32 = *(CSwitchThumbnailDeviceManager **)(*(_DWORD *)v22 + 32);
        *(double *)&v24 = ((double (__thiscall *)(int, int, _DWORD))v32)(v22, v22, 0);
        v13 = (void *)(*(int (__thiscall **)(_DWORD, float, _DWORD, _DWORD))(v23 + 48))(
                        *(_DWORD *)(v23 + 48),
                        COERCE_FLOAT(LODWORD(v21)),
                        v24,
                        HIDWORD(v24));
        if ( (int)v13 >= 0 )
          goto LABEL_39;
      }
    }
    else
    {
      v13 = (void *)v20;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v13,
      v27,
      v28,
      v29);
LABEL_39:
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v33);
    goto LABEL_19;
  }
  v10 = *(_DWORD *)(a1 + 92);
  v11 = a2;
  *(double *)(a1 + 348) = a2;
  v33 = v11;
  v12 = (void *)(*(int (__thiscall **)(_DWORD, int, float))(*(_DWORD *)v10 + 16))(
                  *(_DWORD *)(*(_DWORD *)v10 + 16),
                  v10,
                  COERCE_FLOAT(LODWORD(v33)));
  v13 = v12;
  if ( (int)v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v12,
      v27,
      v28,
      v29);
LABEL_19:
  v34 = 6;
  v14 = v30;
  if ( v30 )
  {
    v15 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(*(_DWORD *)v30 + 16);
    if ( v15 == CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(v30, 0);
    else
      ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *, _DWORD))v15)(
        *(_DWORD *)(*(_DWORD *)v30 + 16),
        v30,
        0);
    v14 = v30;
  }
  if ( v31 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v31 + 16))(*(_DWORD *)(*(_DWORD *)v31 + 16), v31);
    v25 = v31;
    v14 = v30;
    if ( v31 )
    {
      v31 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
      v14 = v30;
    }
  }
  if ( v14 )
  {
    v30 = 0;
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v14 + 8))(
      *(_DWORD *)(*(_DWORD *)v14 + 8),
      v14);
  }
  v34 = -1;
  v16 = a1 - 12;
  if ( a1 != 12 )
  {
    v17 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v16 + 8);
    if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v16);
    else
      ((void (__thiscall *)(_DWORD, int))v17)(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  return v13;
}
