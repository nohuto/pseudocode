/*
 * XREFs of ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801ED900
 * Callers:
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EDE24 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE3E0 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$_InitializeVariable@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_466f052378d1758faf07b0052541d127_@@@Z @ 0x1801E8F88 (--$_InitializeVariable@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@AEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
        __int64 a1,
        float *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-60h]
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-40h] BYREF
  double v16[4]; // [rsp+50h] [rbp-30h] BYREF

  v15[1] = -2LL;
  *a4 = 0LL;
  v13 = 0LL;
  v15[0] = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v15);
  v16[0] = *a2;
  v16[1] = a2[1];
  v16[2] = a2[2];
  v16[3] = a2[3];
  v14 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
  v9 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_466f052378d1758faf07b0052541d127_>(
         a1,
         (__int64)v16,
         v8,
         &v13,
         v12,
         &v14);
  if ( v9 >= 0 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
    *a4 = v13;
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
