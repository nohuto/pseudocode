/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI_N@Z @ 0x100DF290
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI@Z @ 0x100E2962 (-_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAU.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@@Z @ 0x1022EDE2 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSF.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@PAPAUIDCompositionRotateTransform3D@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022F434 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D72B8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIS.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IAEKXZ @ 0x100E2EA8 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AAEJIQANIPAUIUIAnimationVariable2@@PAUIUIAnimationStoryboard2@@PAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x100E2ECC (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AAEJIQANIPAUIUIAnimationVariabl.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *this,
        unsigned int a2,
        int a3,
        struct TA_TIMINGFUNCTION *a4,
        struct IUIAnimationStoryboard2 *a5,
        struct IUIAnimationVariable2 *a6,
        double *const a7,
        unsigned int a8,
        bool a9)
{
  struct IUIAnimationVariable2 *v9; // edi
  _BYTE *v10; // ecx
  bool (__stdcall *v11)(CSwitchThumbnailDeviceManager *); // esi
  char v12; // al
  int *v13; // ecx
  int v14; // esi
  bool (__stdcall *v15)(CSwitchThumbnailDeviceManager *); // esi
  struct IUIAnimationVariable2Vtbl *lpVtbl; // esi
  int result; // eax
  bool v19; // cl
  unsigned int v20; // edx
  double *v21; // esi
  int v22; // esi
  unsigned int v23; // edx
  double *v24; // eax
  bool v25; // cl
  unsigned __int64 v26; // st7
  struct IUIAnimationStoryboard2 *v27; // ebx
  int v28; // edi
  int v29; // edi
  double v30; // [esp+64h] [ebp-70h]
  _DWORD **v32; // [esp+80h] [ebp-54h] BYREF
  unsigned int v33; // [esp+84h] [ebp-50h]
  struct IUIAnimationVariable2 *v34; // [esp+88h] [ebp-4Ch]
  struct IUIAnimationStoryboard2 *v35; // [esp+8Ch] [ebp-48h]
  int v36; // [esp+90h] [ebp-44h] BYREF
  double *v37; // [esp+94h] [ebp-40h]
  struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v38; // [esp+98h] [ebp-3Ch] BYREF
  double *v39; // [esp+9Ch] [ebp-38h] BYREF
  char v40; // [esp+A3h] [ebp-31h]
  double v41; // [esp+A4h] [ebp-30h] BYREF
  _BYTE v42[24]; // [esp+ACh] [ebp-28h] BYREF
  int v43; // [esp+D0h] [ebp-4h]

  v9 = a6;
  v35 = a5;
  v37 = a7;
  v10 = (_BYTE *)*((_DWORD *)this + 70);
  v30 = 1.0;
  v34 = a6;
  v40 = 0;
  v11 = *(bool (__stdcall **)(CSwitchThumbnailDeviceManager *))(*(_DWORD *)v10 + 72);
  if ( v11 == CSwitchThumbnailDeviceManager::AnimationsEnabled )
    v12 = v10[108];
  else
    v12 = ((int (__thiscall *)(bool (__stdcall *)(CSwitchThumbnailDeviceManager *), _BYTE *))v11)(v11, v10);
  v13 = (int *)*((_DWORD *)this + 70);
  v14 = *v13;
  if ( v12 )
  {
    v15 = *(bool (__stdcall **)(CSwitchThumbnailDeviceManager *))(v14 + 76);
    if ( v15 != CSwitchThumbnailDeviceManager::ShouldSlowAnimations )
    {
      if ( !((unsigned __int8 (__thiscall *)(bool (__stdcall *)(CSwitchThumbnailDeviceManager *), _DWORD))v15)(
              v15,
              *((_DWORD *)this + 70)) )
        goto LABEL_6;
      goto LABEL_44;
    }
    if ( *((_BYTE *)v13 + 109) && (GetKeyState(16) < 0 || (GetKeyState(145) & 1) != 0) )
LABEL_44:
      v30 = 10.0;
  }
  else
  {
    a3 = (*(int (__thiscall **)(_DWORD, _DWORD))(v14 + 84))(*(_DWORD *)(v14 + 84), *((_DWORD *)this + 70));
    if ( a3 )
      v40 = 1;
    else
      a2 = 0;
  }
LABEL_6:
  lpVtbl = a6->lpVtbl;
  v33 = a3;
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationVariable2 *, DOUBLE *, UINT), struct IUIAnimationVariable2 *, double *, unsigned int))lpVtbl->GetVectorValue)(
             lpVtbl->GetVectorValue,
             a6,
             &v41,
             a8);
  if ( result < 0 )
    return result;
  v19 = a9;
  if ( !a9 )
  {
    v20 = 0;
    if ( a8 < 2 )
    {
LABEL_15:
      if ( !v19 && (v20 >= a8 || fabs(v37[v20] - *(double *)&v42[8 * v20 - 8]) <= 0.0001) )
      {
        v22 = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationVariable2 *, DOUBLE *, UINT), struct IUIAnimationVariable2 *, double *, unsigned int))v9->lpVtbl->GetFinalVectorValue)(
                v9->lpVtbl->GetFinalVectorValue,
                v9,
                &v41,
                a8);
        if ( v22 < 0 )
          return v22;
        v23 = 0;
        if ( a8 < 2 )
        {
          v25 = a9;
LABEL_23:
          if ( v23 >= a8 )
          {
            if ( !v25 )
              return v22;
          }
          else if ( !v25 && fabs(v37[v23] - *(double *)&v42[8 * v23 - 8]) <= 0.0001 )
          {
            return v22;
          }
        }
        else
        {
          v24 = v37;
          v38 = (struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *)((char *)&v41 - (char *)v37);
          v39 = v37;
          v25 = a9;
          v36 = v42 - (_BYTE *)v37;
          v9 = v34;
          while ( !v25 )
          {
            v9 = v34;
            if ( fabs(*v24 - *(double *)((char *)&v38->_ + (_DWORD)v24)) > 0.0001 )
              break;
            v9 = v34;
            v25 = fabs(v39[1] - *(double *)((char *)v39 + v36)) > 0.0001;
            v39 += 2;
            v23 += 2;
            v24 = v39;
            if ( v23 >= a8 - 1 )
              goto LABEL_23;
          }
        }
      }
    }
    else
    {
      v21 = v37;
      v38 = (struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *)((char *)&v41 - (char *)v37);
      v36 = v42 - (_BYTE *)v37;
      v9 = v34;
      while ( !v19 && fabs(*v21 - *(double *)((char *)v21 + (_DWORD)v38)) <= 0.0001 )
      {
        if ( fabs(v21[1] - *(double *)((char *)v21 + v36)) > 0.0001 )
        {
          v19 = 1;
          a9 = 1;
        }
        v20 += 2;
        v21 += 2;
        if ( v20 >= a8 - 1 )
          goto LABEL_15;
      }
    }
  }
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, UI_ANIMATION_KEYFRAME, UI_ANIMATION_SECONDS, UI_ANIMATION_KEYFRAME *), struct IUIAnimationStoryboard2 *, int, _DWORD, _DWORD, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))v35->lpVtbl->AddKeyframeAtOffset)(
             v35->lpVtbl->AddKeyframeAtOffset,
             v35,
             -1,
             COERCE_UNSIGNED_INT64((double)a2 * v30 * 0.001),
             HIDWORD(COERCE_UNSIGNED_INT64((double)a2 * v30 * 0.001)),
             &v38);
  if ( result < 0 )
    return result;
  if ( !v33 || !a4 || *(_DWORD *)a4 != 1 )
    return CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(this, 0, v37, a8, v9, v35, v38);
  *(double *)&v26 = (double)v33 * v30 * 0.001;
  if ( v40 )
  {
    v27 = v35;
    v22 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
            this,
            (__int64)*(double *)&v26,
            v37,
            a8,
            v9,
            v35,
            v38);
  }
  else
  {
    v39 = 0;
    v43 = 0;
    v28 = *((_DWORD *)this + 74);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
    v27 = v35;
    v22 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, double *, unsigned int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, double **))(*(_DWORD *)v28 + 84))(
            *(_DWORD *)(*(_DWORD *)v28 + 84),
            v28,
            v26,
            HIDWORD(v26),
            v37,
            a8,
            COERCE_UNSIGNED_INT64(*((float *)a4 + 1)),
            HIDWORD(COERCE_UNSIGNED_INT64(*((float *)a4 + 1))),
            COERCE_UNSIGNED_INT64(*((float *)a4 + 2)),
            HIDWORD(COERCE_UNSIGNED_INT64(*((float *)a4 + 2))),
            COERCE_UNSIGNED_INT64(*((float *)a4 + 3)),
            HIDWORD(COERCE_UNSIGNED_INT64(*((float *)a4 + 3))),
            COERCE_UNSIGNED_INT64(*((float *)a4 + 4)),
            HIDWORD(COERCE_UNSIGNED_INT64(*((float *)a4 + 4))),
            &v39);
    if ( v22 >= 0 )
      v22 = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, IUIAnimationVariable2 *, IUIAnimationTransition2 *, UI_ANIMATION_KEYFRAME), struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, double *, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))v35->lpVtbl->AddTransitionAtKeyframe)(
              v35->lpVtbl->AddTransitionAtKeyframe,
              v35,
              v34,
              v39,
              v38);
    v43 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
  }
  if ( v22 < 0 )
    return v22;
  v32 = 0;
  v43 = 1;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v32);
  v29 = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, IUnknown **, UINT32 *), struct IUIAnimationStoryboard2 *, _DWORD ***, _DWORD))v27->lpVtbl->GetTag)(
          v27->lpVtbl->GetTag,
          v27,
          &v32,
          0);
  if ( v29 >= 0 )
  {
    v36 = 0;
    LOBYTE(v43) = 2;
    v29 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v32, (int)&v36);
    if ( v29 >= 0 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v36 + 24))(*(_DWORD *)(*(_DWORD *)v36 + 24), v36);
    Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v36);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v32);
  return v29;
}
