/*
 * XREFs of ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EDE24
 * Callers:
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801ECD70 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801ED900 (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EEAA8 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(CDCompAbstractThumbnail *this)
{
  int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+30h] BYREF
  __int64 v12; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 67) )
  {
    v3 = 0LL;
    v12 = 0LL;
    v4 = *((_QWORD *)this + 59);
    v5 = (__int64 *)((char *)this + 88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 144LL))(v4, v5);
    if ( v2 >= 0 )
    {
      v10 = _xmm;
      v2 = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
             (__int64)this,
             (float *)&v10,
             *v5,
             &v12);
      if ( v2 < 0 )
        goto LABEL_12;
      v6 = *((_QWORD *)this + 59);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
      v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 152LL))(v6, (char *)this + 96);
      if ( v2 < 0 )
        goto LABEL_12;
      v2 = CDCompAbstractThumbnail::_SetProjectionTransformMatrix(this);
      if ( v2 < 0 )
        goto LABEL_12;
      *(_QWORD *)&v10 = *v5;
      *((_QWORD *)&v10 + 1) = *((_QWORD *)this + 12);
      v11 = 0LL;
      v7 = *((_QWORD *)this + 59);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, __int64 *))(*(_QWORD *)v7 + 160LL))(
             v7,
             &v10,
             2LL,
             &v11);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 40LL))(*((_QWORD *)this + 24), v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      if ( v2 < 0 )
      {
LABEL_12:
        v3 = v12;
      }
      else
      {
        v8 = *((_QWORD *)this + 67);
        if ( v8 )
        {
          *((_QWORD *)this + 67) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
        v3 = v12;
        *((_QWORD *)this + 67) = v12;
        v2 = 0;
      }
    }
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v2;
}
