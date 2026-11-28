/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E29E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UAGNXZ @ 0x100E2580 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UAGNXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI@Z @ 0x100E2962 (-_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAU.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 *     ?GetOffsets@?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@UAGJPAMH@Z @ 0x100E2BF0 (-GetOffsets@-$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbs.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E2C2A (-_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAn.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AAEJXZ @ 0x100E3012 (-_InitializeClip@CDCompAbstractThumbnail@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AAEJXZ @ 0x1022F7C2 (-_RemoveClip@CDCompAbstractThumbnail@@AAEJXZ.c)
 */

int __stdcall CDCompAbstractThumbnail::SetClip(int a1, int *a2, int a3, float a4)
{
  int v4; // edi
  int v5; // ebx
  int v6; // ebx
  int (__thiscall *v7)(_DWORD, int, float *, int); // edi
  int Offsets; // eax
  double AnimationTime; // st7
  struct IUIAnimationStoryboard2 *v10; // esi
  CSwitchThumbnailDeviceManager *v11; // ecx
  double (__stdcall *v12)(CSwitchThumbnailDeviceManager *); // eax
  int v14; // eax
  double v15; // st7
  CDCompAbstractThumbnail *v16; // eax
  double v17; // st7
  CDCompAbstractThumbnail *v18; // eax
  double v19; // st7
  int v20; // eax
  int v21; // ecx
  int v22; // [esp+0h] [ebp-9Ch]
  struct IUIAnimationVariable2 *v23; // [esp+0h] [ebp-9Ch]
  int v24; // [esp+0h] [ebp-9Ch]
  CSwitchThumbnailDeviceManager *v25; // [esp+8h] [ebp-94h]
  int v26; // [esp+1Ch] [ebp-80h] BYREF
  _BYTE v27[8]; // [esp+20h] [ebp-7Ch] BYREF
  _DWORD *v28; // [esp+28h] [ebp-74h]
  int *v29; // [esp+2Ch] [ebp-70h]
  struct IUIAnimationStoryboard2 *v30; // [esp+30h] [ebp-6Ch] BYREF
  CDCompAbstractThumbnail *v31; // [esp+34h] [ebp-68h]
  float v32; // [esp+38h] [ebp-64h]
  double v33[4]; // [esp+3Ch] [ebp-60h] BYREF
  float v34[4]; // [esp+5Ch] [ebp-40h] BYREF
  _DWORD v35[4]; // [esp+6Ch] [ebp-30h] BYREF
  float v36[7]; // [esp+7Ch] [ebp-20h] BYREF
  int v37; // [esp+98h] [ebp-4h]

  v29 = a2;
  v32 = a4;
  v28 = (_DWORD *)a1;
  v31 = (CDCompAbstractThumbnail *)(a1 - 12);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v26,
    (struct CDCompAbstractThumbnail *)(a1 - 12));
  v37 = 0;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 88);
  if ( !v29 )
  {
    if ( !v5 )
      goto LABEL_15;
    v14 = CDCompAbstractThumbnail::_RemoveClip(v31);
    goto LABEL_20;
  }
  if ( !v5 )
    v4 = CDCompAbstractThumbnail::_InitializeClip((CDCompAbstractThumbnail *)(a1 - 12));
  v6 = v5 != 0 ? a3 : 0;
  if ( v4 >= 0 )
  {
    if ( v6 != 5 )
    {
      v7 = *(int (__thiscall **)(_DWORD, int, float *, int))(**(_DWORD **)(a1 + 64) + 16);
      v22 = *(_DWORD *)(a1 + 64);
      if ( (char *)v7 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>::GetOffsets )
        Offsets = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>::GetOffsets(
                    v22,
                    v36,
                    4);
      else
        Offsets = v7(v7, v22, v36, 4);
      v4 = Offsets;
      if ( Offsets >= 0 )
      {
        v30 = 0;
        LOBYTE(v37) = 1;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v30);
        v4 = CDCompAbstractThumbnail::_CreateStoryboard(a1 - 12, &v30, v6, LODWORD(v32));
        if ( v4 >= 0 )
        {
          v32 = (float)*v29;
          v33[0] = v32 - v36[0];
          v32 = (float)v29[1];
          v33[1] = v32 - v36[1];
          v32 = (float)v29[2];
          v33[2] = v32 - v36[2];
          v32 = (float)v29[3];
          v23 = *(struct IUIAnimationVariable2 **)(a1 + 304);
          AnimationTime = v32 - v36[3];
          v10 = v30;
          v33[3] = AnimationTime;
          v4 = CDCompAbstractThumbnail::_AddTransition(v31, v6, 0, v30, v23, v33, 4u);
          if ( v4 >= 0 )
          {
            v11 = (CSwitchThumbnailDeviceManager *)v28[67];
            v25 = v11;
            v12 = *(double (__stdcall **)(CSwitchThumbnailDeviceManager *))(*(_DWORD *)v11 + 32);
            if ( v12 == CSwitchThumbnailDeviceManager::GetAnimationTime )
            {
              AnimationTime = CSwitchThumbnailDeviceManager::GetAnimationTime(v11);
            }
            else
            {
              v21 = *(_DWORD *)(*(_DWORD *)v11 + 32);
              v32 = *(float *)&v12;
              ((void (__thiscall *)(int, CSwitchThumbnailDeviceManager *))v12)(v21, v25);
            }
            v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *), struct IUIAnimationStoryboard2 *, _DWORD, _DWORD, _DWORD))v10->lpVtbl->Schedule)(
                   v10->lpVtbl->Schedule,
                   v10,
                   LODWORD(AnimationTime),
                   HIDWORD(*(unsigned __int64 *)&AnimationTime),
                   0);
          }
        }
        LOBYTE(v37) = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v30);
      }
      goto LABEL_15;
    }
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *, int))(**(_DWORD **)(a1 + 304) + 60))(
           *(_DWORD *)(**(_DWORD **)(a1 + 304) + 60),
           *(_DWORD *)(a1 + 304),
           v35,
           4);
    if ( v4 < 0 )
      goto LABEL_15;
    v31 = (CDCompAbstractThumbnail *)(*v29 - v35[0]);
    v15 = (double)(int)v31;
    v31 = (CDCompAbstractThumbnail *)(v29[1] - v35[1]);
    v16 = (CDCompAbstractThumbnail *)(v29[2] - v35[2]);
    v34[0] = v15;
    v17 = (double)(int)v31;
    v31 = v16;
    v18 = (CDCompAbstractThumbnail *)(v29[3] - v35[3]);
    v34[1] = v17;
    v19 = (double)(int)v31;
    v31 = v18;
    v20 = v28[16];
    v24 = v28[76];
    v34[2] = v19;
    v34[3] = (float)(int)v31;
    v14 = (*(int (__thiscall **)(_DWORD, int, int, float *, int))(*(_DWORD *)v20 + 12))(
            *(_DWORD *)(*(_DWORD *)v20 + 12),
            v20,
            v24,
            v34,
            4);
LABEL_20:
    v4 = v14;
  }
LABEL_15:
  v37 = 2;
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v27);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
  v37 = -1;
  return v4;
}
