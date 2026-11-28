/*
 * XREFs of ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@PAPAUIDCompositionRotateTransform3D@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022F434
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022EA40 (-Start3DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI_N@Z @ 0x100DF290 (-_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E2C2A (-_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAn.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IAEXABUEulerRotationInfo@1@PAUAxisRotationInfo@1@@Z @ 0x1022C663 (-AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IAEXABUEulerRotationInfo@1@PAUAxisRotati.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IAEJUAxisRotationInfo@1@PAUIDCompositionRotateTransform3D@@PAPAUIUIAnimationVariable2@@@Z @ 0x1022EEDC (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IAEJUAxisRotationInfo@1.c)
 */

int __thiscall CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
        CDCompAbstractThumbnail *this,
        int a2,
        int **a3,
        int a4)
{
  int *v4; // edi
  int Storyboard; // ebx
  int v6; // esi
  int v7; // eax
  CDCompAbstractThumbnail *v8; // ecx
  float *v9; // ebx
  CDCompAbstractThumbnail *v10; // ecx
  int v11; // esi
  int v12; // ecx
  double v13; // st7
  float v14; // edi
  int v15; // esi
  int v16; // ecx
  struct IUIAnimationVariable2 *v17; // esi
  int v18; // eax
  struct IUIAnimationStoryboard2 *v19; // edi
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // ebx
  unsigned __int64 v21; // st7
  int v23; // [esp+3Ch] [ebp-A4h]
  float v24[3]; // [esp+54h] [ebp-8Ch] BYREF
  float v25[3]; // [esp+60h] [ebp-80h] BYREF
  float v26; // [esp+6Ch] [ebp-74h] BYREF
  float v27; // [esp+70h] [ebp-70h]
  float v28; // [esp+74h] [ebp-6Ch]
  float v29; // [esp+78h] [ebp-68h]
  int **v30; // [esp+7Ch] [ebp-64h]
  float v31; // [esp+80h] [ebp-60h] BYREF
  float v32; // [esp+84h] [ebp-5Ch]
  float v33; // [esp+88h] [ebp-58h]
  float v34; // [esp+8Ch] [ebp-54h]
  struct TA_TIMINGFUNCTION *v35; // [esp+90h] [ebp-50h] BYREF
  struct IUIAnimationStoryboard2 *v36; // [esp+94h] [ebp-4Ch] BYREF
  struct IUIAnimationVariable2 *v37; // [esp+98h] [ebp-48h] BYREF
  float v38; // [esp+9Ch] [ebp-44h] BYREF
  float v39; // [esp+A0h] [ebp-40h]
  float v40; // [esp+A4h] [ebp-3Ch]
  CDCompAbstractThumbnail *v41; // [esp+A8h] [ebp-38h]
  int *v42; // [esp+ACh] [ebp-34h] BYREF
  double v43[5]; // [esp+B0h] [ebp-30h] BYREF
  int v44; // [esp+DCh] [ebp-4h]

  v4 = (int *)this;
  v41 = this;
  v30 = a3;
  v36 = 0;
  *a3 = 0;
  v44 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v36);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((int)v4, (int *)&v36, a2, a4);
  if ( Storyboard >= 0 )
  {
    v42 = 0;
    LOBYTE(v44) = 1;
    v6 = v4[72];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v42);
    Storyboard = (*(int (__thiscall **)(_DWORD, int, int **))(*(_DWORD *)v6 + 72))(
                   *(_DWORD *)(*(_DWORD *)v6 + 72),
                   v6,
                   &v42);
    if ( Storyboard < 0
      || (v7 = v4[70],
          v38 = 0.0,
          v35 = 0,
          Storyboard = (*(int (__thiscall **)(_DWORD, int, int, int, float *, struct TA_TIMINGFUNCTION **))(*(_DWORD *)v7 + 36))(
                         *(_DWORD *)(*(_DWORD *)v7 + 36),
                         v7,
                         a2,
                         260,
                         &v38,
                         &v35),
          Storyboard < 0) )
    {
LABEL_19:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v42);
      goto LABEL_20;
    }
    v9 = (float *)LODWORD(v38);
    v39 = v38;
    v25[0] = *(float *)(LODWORD(v38) + 32);
    v25[1] = *(float *)(LODWORD(v38) + 36);
    v25[2] = *(float *)(LODWORD(v38) + 40);
    CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
      v8,
      (const struct CDCompAbstractThumbnail::EulerRotationInfo *)v25,
      (struct CDCompAbstractThumbnail::AxisRotationInfo *)&v26);
    v24[0] = v9[5];
    v24[1] = v9[6];
    v24[2] = v9[7];
    CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
      v10,
      (const struct CDCompAbstractThumbnail::EulerRotationInfo *)v24,
      (struct CDCompAbstractThumbnail::AxisRotationInfo *)&v31);
    if ( 0.0 == v29 )
    {
      v26 = v31;
      v27 = v32;
      v28 = v33;
      v29 = 0.0;
    }
    else
    {
      if ( v34 != 0.0 )
      {
LABEL_9:
        v11 = *v42;
        v40 = (float)v4[6];
        v12 = *(_DWORD *)(v11 + 48);
        v40 = v40 * *(float *)(LODWORD(v38) + 44);
        Storyboard = (*(int (__thiscall **)(int, int *, float))(v11 + 48))(v12, v42, COERCE_FLOAT(LODWORD(v40)));
        if ( Storyboard >= 0 )
        {
          v13 = (double)v4[7];
          v14 = v39;
          v15 = *v42;
          v40 = v13;
          v16 = *(_DWORD *)(v15 + 56);
          v39 = v40 * *(float *)(LODWORD(v39) + 48);
          Storyboard = (*(int (__thiscall **)(int, int *, float))(v15 + 56))(v16, v42, COERCE_FLOAT(LODWORD(v39)));
          if ( Storyboard >= 0 )
            Storyboard = (*(int (__thiscall **)(_DWORD, int *, _DWORD))(*v42 + 64))(
                           *(_DWORD *)(*v42 + 64),
                           v42,
                           *(float *)(LODWORD(v14) + 52));
        }
        v17 = 0;
        v37 = 0;
        LOBYTE(v44) = 2;
        if ( Storyboard >= 0 )
        {
          Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&v37);
          v18 = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
                  v41,
                  (int)v42,
                  &v37,
                  v26,
                  v27,
                  v28,
                  v29);
          v17 = v37;
          Storyboard = v18;
          if ( v18 >= 0 )
          {
            v19 = v36;
            v43[0] = v31;
            v43[1] = v32;
            v43[2] = v33;
            v43[3] = v34;
            Storyboard = CDCompAbstractThumbnail::_AddTransition(
                           v41,
                           *(_DWORD *)(LODWORD(v38) + 8),
                           *(_DWORD *)(LODWORD(v38) + 12),
                           v35,
                           v36,
                           v37,
                           v43,
                           4u,
                           0);
            if ( Storyboard >= 0 )
            {
              lpVtbl = v19->lpVtbl;
              v23 = *((_DWORD *)v41 + 70);
              v39 = *(float *)(*(_DWORD *)v23 + 32);
              *(double *)&v21 = ((double (__stdcall *)(int, _DWORD))LODWORD(v39))(v23, 0);
              Storyboard = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *), struct IUIAnimationStoryboard2 *, _DWORD, _DWORD))lpVtbl->Schedule)(
                             lpVtbl->Schedule,
                             v19,
                             v21,
                             HIDWORD(v21));
              if ( Storyboard >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v42);
                Storyboard = 0;
                *v30 = v42;
              }
            }
          }
        }
        LOBYTE(v44) = 1;
        if ( v17 )
          ((void (__thiscall *)(ULONG (__stdcall *)(IUIAnimationVariable2 *), struct IUIAnimationVariable2 *))v17->lpVtbl->Release)(
            v17->lpVtbl->Release,
            v17);
        goto LABEL_19;
      }
      v31 = v26;
      v32 = v27;
      v33 = v28;
      v34 = 0.0;
    }
    v4 = (int *)v41;
    goto LABEL_9;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v36);
  return Storyboard;
}
