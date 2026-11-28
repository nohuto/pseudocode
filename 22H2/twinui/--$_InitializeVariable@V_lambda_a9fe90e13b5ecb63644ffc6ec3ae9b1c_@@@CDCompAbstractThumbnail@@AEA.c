/*
 * XREFs of ??$_InitializeVariable@V_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_@@@Z @ 0x1800A98C8
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A7E40 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EC28C (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA3F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable<_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 *a6)
{
  int v8; // ebx
  __int64 v9; // r14
  __int64 v10; // r15
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rsi
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  char *v17; // rbx
  void *v18; // rcx
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rcx

  if ( a5 )
    *a5 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 480) + 24LL))(
         *(_QWORD *)(a1 + 480),
         a2,
         2LL);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 472);
    v10 = *(_QWORD *)(a1 + 456);
    v11 = 0LL;
    v12 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    v14 = 0LL;
    if ( v12 )
    {
      v12[1] = &IComponentUIHostedActivationManager::`vftable';
      *((_DWORD *)v12 + 5) = 1;
      *v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
      v12[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *v13 = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
      v13[1] = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>'};
      v13[3] = 0LL;
      *((_DWORD *)v13 + 8) = 2;
      v15 = *a6;
      v13[5] = *a6;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      v13[6] = v10;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v13[7] = v9;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v11 = v13;
      v14 = v13;
    }
    if ( !v14 )
      goto LABEL_30;
    v16 = 4LL * *((int *)v14 + 8);
    if ( !is_mul_ok(*((int *)v14 + 8), 4uLL) )
      v16 = -1LL;
    v17 = (char *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
    v18 = (void *)v14[3];
    v14[3] = 0LL;
    operator delete[](v18);
    v14[3] = v17;
    if ( v17 )
    {
      v19 = 0;
      if ( *((int *)v14 + 8) > 0 )
      {
        v20 = 0LL;
        do
        {
          *(_DWORD *)&v17[v20] = 0;
          ++v19;
          v20 += 4LL;
        }
        while ( v19 < *((_DWORD *)v14 + 8) );
      }
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a4 + 224LL))(*a4, v11);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v11 + 24LL))(v11, *a4);
        if ( v8 >= 0 )
        {
          if ( a5 )
            v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v11)(
                   v11,
                   &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                   a5);
        }
      }
    }
    else
    {
LABEL_30:
      v8 = -2147024882;
    }
    if ( v11 )
      (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
  }
  v21 = *a6;
  if ( *a6 )
  {
    *a6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)v8;
}
