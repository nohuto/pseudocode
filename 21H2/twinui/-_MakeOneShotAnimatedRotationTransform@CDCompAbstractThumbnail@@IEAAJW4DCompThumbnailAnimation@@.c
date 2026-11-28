/*
 * XREFs of ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE3E0
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801ED270 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A8B48 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA1B0 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRotationInfo@1@@Z @ 0x1801E9FA4 (-AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRot.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801ED900 (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4)
{
  int Storyboard; // esi
  __int64 v9; // rbx
  CDCompAbstractThumbnail *v10; // rcx
  __int64 v11; // rbx
  CDCompAbstractThumbnail *v12; // rcx
  float v13; // xmm6_4
  float v14; // xmm7_4
  float v15; // xmm8_4
  float v16; // xmm9_4
  struct IUIAnimationVariable2 *v17; // rbx
  struct IUIAnimationStoryboard2 *v18; // rdi
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // rsi
  __int64 v20; // rdx
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  struct IUIAnimationVariable2 *v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  struct IUIAnimationStoryboard2 *v25; // [rsp+70h] [rbp-98h] BYREF
  __m128 v26; // [rsp+78h] [rbp-90h] BYREF
  __int64 v27; // [rsp+88h] [rbp-80h] BYREF
  struct TA_TIMINGFUNCTION *v28[3]; // [rsp+90h] [rbp-78h] BYREF
  __m128 v29; // [rsp+A8h] [rbp-60h] BYREF
  double v30; // [rsp+B8h] [rbp-50h]
  double v31; // [rsp+C0h] [rbp-48h]

  v28[1] = (struct TA_TIMINGFUNCTION *)-2LL;
  *a3 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(a1, (__int64 *)&v25, a2, a4);
  if ( Storyboard >= 0 )
  {
    v22 = 0LL;
    v9 = *(_QWORD *)(a1 + 472);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    Storyboard = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 144LL))(v9, &v22);
    if ( Storyboard >= 0 )
    {
      v27 = 0LL;
      v28[0] = 0LL;
      Storyboard = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *, struct TA_TIMINGFUNCTION **))(**(_QWORD **)(a1 + 456) + 72LL))(
                     *(_QWORD *)(a1 + 456),
                     a2,
                     260LL,
                     &v27,
                     v28);
      if ( Storyboard >= 0 )
      {
        v11 = v27;
        v23 = *(struct IUIAnimationVariable2 **)(v27 + 32);
        LODWORD(v24) = *(_DWORD *)(v27 + 40);
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v10,
          (const struct CDCompAbstractThumbnail::EulerRotationInfo *)&v23,
          &v26);
        v23 = *(struct IUIAnimationVariable2 **)(v11 + 20);
        LODWORD(v24) = *(_DWORD *)(v11 + 28);
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v12,
          (const struct CDCompAbstractThumbnail::EulerRotationInfo *)&v23,
          &v29);
        if ( v26.m128_f32[3] == 0.0 )
        {
          v13 = v29.m128_f32[0];
          v26.m128_u64[0] = v29.m128_u64[0];
          v14 = v29.m128_f32[1];
          v15 = v29.m128_f32[2];
          v26.m128_u64[1] = v29.m128_u32[2];
          v16 = v29.m128_f32[3];
        }
        else
        {
          v16 = v29.m128_f32[3];
          if ( v29.m128_f32[3] == 0.0 )
          {
            v13 = v26.m128_f32[0];
            v14 = v26.m128_f32[1];
            v15 = v26.m128_f32[2];
            v16 = 0.0;
          }
          else
          {
            v15 = v29.m128_f32[2];
            v14 = v29.m128_f32[1];
            v13 = v29.m128_f32[0];
          }
        }
        Storyboard = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 96LL))(v22);
        if ( Storyboard >= 0 )
        {
          Storyboard = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 112LL))(v22);
          if ( Storyboard >= 0 )
            Storyboard = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 128LL))(v22);
        }
        v17 = 0LL;
        v23 = 0LL;
        if ( Storyboard >= 0 )
        {
          v29 = v26;
          Storyboard = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
                         a1,
                         v29.m128_f32,
                         v22,
                         &v23);
          v17 = v23;
          if ( Storyboard >= 0 )
          {
            *(double *)v29.m128_u64 = v13;
            *(double *)&v29.m128_u64[1] = v14;
            v30 = v15;
            v31 = v16;
            v18 = v25;
            Storyboard = CDCompAbstractThumbnail::_AddTransition(
                           (CDCompAbstractThumbnail *)a1,
                           *(_DWORD *)(v27 + 8),
                           *(_DWORD *)(v27 + 12),
                           v28[0],
                           v25,
                           v23,
                           (double *const)v29.m128_u64,
                           4u,
                           0);
            if ( Storyboard >= 0 )
            {
              lpVtbl = v18->lpVtbl;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 456) + 64LL))(*(_QWORD *)(a1 + 456));
              Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))lpVtbl->Schedule)(
                             v18,
                             v20,
                             0LL);
              if ( Storyboard >= 0 )
              {
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
                *a3 = v22;
                Storyboard = 0;
              }
            }
          }
        }
        if ( v17 )
          ((void (__fastcall *)(struct IUIAnimationVariable2 *))v17->lpVtbl->Release)(v17);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  return (unsigned int)Storyboard;
}
