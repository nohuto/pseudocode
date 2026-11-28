/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800AB1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??R_lambda_42a319d466c03f646eff84ae9c7edd7a_@@QEBAJPEAPEAUIDCompositionAnimation@@H@Z @ 0x1800ABCD0 (--R_lambda_42a319d466c03f646eff84ae9c7edd7a_@@QEBAJPEAPEAUIDCompositionAnimation@@H@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800ABDB4 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA6D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  int v4; // edi
  unsigned __int64 v5; // rax
  char *v6; // r12
  unsigned __int64 v7; // rax
  char *v8; // rax
  char *v9; // r14
  __int64 v10; // rbx
  __int64 v11; // r15
  unsigned int v12; // ecx
  _DWORD *v13; // rsi
  char *v14; // r12
  __int64 v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, char *); // rdi
  _DWORD *v17; // rax
  _DWORD *v18; // rbx
  int v19; // xmm6_4
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v26; // [rsp+28h] [rbp-89h] BYREF
  __int64 v27; // [rsp+30h] [rbp-81h] BYREF
  __int64 v28; // [rsp+38h] [rbp-79h] BYREF
  __int64 v29; // [rsp+40h] [rbp-71h] BYREF
  __int64 v30; // [rsp+48h] [rbp-69h] BYREF
  __int64 v31; // [rsp+50h] [rbp-61h]
  char *v32; // [rsp+58h] [rbp-59h]
  _DWORD *v33; // [rsp+60h] [rbp-51h]
  __int64 v34; // [rsp+68h] [rbp-49h]
  char *v35; // [rsp+70h] [rbp-41h]
  __int64 v36; // [rsp+78h] [rbp-39h]
  char *v37; // [rsp+80h] [rbp-31h]
  char *v38; // [rsp+88h] [rbp-29h]
  __int64 v39; // [rsp+90h] [rbp-21h]
  GUID v40; // [rsp+98h] [rbp-19h] BYREF
  char v41[16]; // [rsp+A8h] [rbp-9h] BYREF

  v39 = -2LL;
  v2 = a2;
  v36 = a2;
  v3 = a1;
  v31 = a1;
  LODWORD(v26) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v26);
  if ( v4 >= 0 )
  {
    v5 = 8LL * (unsigned int)v26;
    if ( !is_mul_ok((unsigned int)v26, 8uLL) )
      v5 = -1LL;
    v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v6;
    v38 = v6;
    v7 = 8LL * (unsigned int)v26;
    if ( !is_mul_ok((unsigned int)v26, 8uLL) )
      v7 = -1LL;
    v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    v37 = v8;
    if ( !v6 || !v8 )
    {
      v4 = -2147024882;
LABEL_45:
      v37 = 0LL;
      operator delete[](v9);
      v38 = 0LL;
      operator delete[](v6);
      return (unsigned int)v4;
    }
    v4 = 0;
    v40 = GUID_NULL;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL))(v2, &v27) >= 0 && v27 )
    {
      v29 = 0LL;
      v10 = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      if ( (*(int (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v10 + 136LL))(v10, &v29, 0LL) >= 0 )
      {
        v28 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v29, &v28) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 32LL))(v28) )
        {
          v40 = *(GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v28 + 24LL))(v28, v41);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v3 = v31;
    }
    v11 = 0LL;
    v12 = v26;
    if ( (_DWORD)v26 )
    {
      do
      {
        v35 = &v6[8 * v11];
        v13 = 0LL;
        *(_QWORD *)v35 = 0LL;
        v14 = &v9[8 * v11];
        *(_QWORD *)v14 = 0LL;
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v3 + 56) + 184LL))(
                 *(_QWORD *)(v3 + 56),
                 &v9[8 * v11]);
          if ( v4 >= 0 )
          {
            v15 = *(_QWORD *)&v40.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v40.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v15 = *(_QWORD *)v40.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v15 )
            {
              v30 = 0LL;
              v25 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v14;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              if ( (**v25)(v25, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v30) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v30 + 80LL))(v30, &v40);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              v3 = v31;
            }
            v34 = *(_QWORD *)(v3 + 24);
            v16 = 0LL;
            v33 = 0LL;
            v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v18 = v17;
            if ( v17 )
            {
              v19 = *(_DWORD *)(v34 + 4 * v11);
              v20 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v14;
              v17[3] = 1;
              *(_QWORD *)v17 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
              *(_QWORD *)v18 = &CDCompositionVariableTransformer::`vftable';
              v18[4] = 1065353216;
              v18[5] = v19;
              *((_QWORD *)v18 + 3) = v20;
              if ( v20 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v20)[1])(v20);
              v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, char *))v18;
              v33 = v18;
              v13 = v18;
            }
            if ( v13 )
              v4 = (**v16)(v16, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v35);
            else
              v4 = -2147024882;
            if ( v13 )
            {
              v33 = 0LL;
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
        }
        v11 = (unsigned int)(v11 + 1);
        v12 = v26;
        v6 = v32;
        v3 = v31;
      }
      while ( (unsigned int)v11 < (unsigned int)v26 );
      if ( v4 < 0 )
        goto LABEL_38;
      v2 = v36;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v6, v12);
    if ( v4 >= 0 )
      v4 = _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()(v31 + 40, v9);
    v12 = v26;
LABEL_38:
    v21 = 0LL;
    if ( v12 )
    {
      do
      {
        v22 = *(_QWORD *)&v6[8 * v21];
        *(_QWORD *)&v6[8 * v21] = 0LL;
        if ( v22 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        v23 = *(_QWORD *)&v9[8 * v21];
        *(_QWORD *)&v9[8 * v21] = 0LL;
        if ( v23 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        v21 = (unsigned int)(v21 + 1);
      }
      while ( (unsigned int)v21 < (unsigned int)v26 );
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
    goto LABEL_45;
  }
  return (unsigned int)v4;
}
