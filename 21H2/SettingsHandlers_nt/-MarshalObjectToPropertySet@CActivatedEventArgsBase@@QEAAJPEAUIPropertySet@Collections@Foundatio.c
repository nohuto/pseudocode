/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801BFF9C
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801C1348 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CActivatedEventArgsBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  __int64 (__fastcall **v4)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rbx
  __int64 *v5; // rax
  int ActivationFactory; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HRESULT v9; // eax
  HSTRING v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rdi
  HRESULT v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rdi
  HRESULT v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rdi
  HRESULT v25; // eax
  __int64 v26; // rdx
  PVOID Ptr; // rbx
  __int64 v28; // rdi
  HRESULT v29; // eax
  PVOID v30; // rbx
  __int64 v31; // rdi
  HRESULT v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rdi
  HRESULT v37; // eax
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rbx
  __int64 v42; // rdi
  HRESULT v43; // eax
  __int64 v44; // rdx
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rbx
  __int64 v48; // rdi
  HRESULT v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  _BYTE v59[8]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v60; // [rsp+40h] [rbp-41h] BYREF
  __int64 v61; // [rsp+48h] [rbp-39h] BYREF
  __int64 v62; // [rsp+50h] [rbp-31h] BYREF
  __int64 v63; // [rsp+58h] [rbp-29h] BYREF
  __int64 v64; // [rsp+60h] [rbp-21h] BYREF
  __int64 v65; // [rsp+68h] [rbp-19h] BYREF
  __int64 v66; // [rsp+70h] [rbp-11h] BYREF
  _QWORD v67[2]; // [rsp+78h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+7h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v67[1] = -2LL;
  v60 = 0LL;
  v61 = 0LL;
  v4 = *a2;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v60);
  ActivationFactory = (*v4)(
                        (struct Windows::Foundation::Collections::IPropertySet *)a2,
                        &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                        v5);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 53LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_68;
  }
  string = 0LL;
  v9 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = string;
  if ( v61 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  ActivationFactory = RoGetActivationFactory(v10, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v61);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 54LL;
    goto LABEL_8;
  }
  AcquireSRWLockShared(this + 15);
  v67[0] = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v61 + 88LL))(v61, LODWORD(this[9].Ptr), v67);
  v7 = v11;
  if ( v11 >= 0 )
  {
    v59[0] = 0;
    v13 = v60;
    v14 = v67[0];
    string = 0LL;
    v15 = WindowsCreateStringReference(L"ActivationKind", 0xEu, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
      __debugbreak();
    }
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v13 + 80LL))(v13, string, v14, v59);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 62LL;
      goto LABEL_14;
    }
    v66 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v61 + 88LL))(
            v61,
            HIDWORD(this[9].Ptr),
            &v66);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = 66LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v16);
LABEL_62:
      v54 = v66;
      if ( v66 )
      {
        v66 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
      goto LABEL_64;
    }
    v18 = v60;
    v19 = v66;
    string = 0LL;
    v20 = WindowsCreateStringReference(L"PreviousExecutionState", 0x16u, &hstringHeader, &string);
    if ( v20 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
      __debugbreak();
    }
    v16 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v18 + 80LL))(v18, string, v19, v59);
    v7 = v16;
    if ( v16 < 0 )
    {
      v17 = 67LL;
      goto LABEL_20;
    }
    v65 = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v61 + 104LL))(v61, this[13].Ptr, &v65);
    v7 = v21;
    if ( v21 < 0 )
    {
      v22 = 70LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v21);
LABEL_60:
      v53 = v65;
      if ( v65 )
      {
        v65 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
      }
      goto LABEL_62;
    }
    v23 = v60;
    v24 = v65;
    string = 0LL;
    v25 = WindowsCreateStringReference(L"UserContext", 0xBu, &hstringHeader, &string);
    if ( v25 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v25);
      __debugbreak();
    }
    v21 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v23 + 80LL))(v23, string, v24, v59);
    v7 = v21;
    if ( v21 < 0 )
    {
      v22 = 71LL;
      goto LABEL_34;
    }
    Ptr = this[11].Ptr;
    if ( Ptr )
    {
      v28 = v60;
      string = 0LL;
      v29 = WindowsCreateStringReference(L"SplashScreen", 0xCu, &hstringHeader, &string);
      if ( v29 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v29);
        __debugbreak();
      }
      v21 = (*(__int64 (__fastcall **)(__int64, HSTRING, PVOID, _BYTE *))(*(_QWORD *)v28 + 80LL))(v28, string, Ptr, v59);
      v7 = v21;
      if ( v21 < 0 )
      {
        v22 = 75LL;
        goto LABEL_34;
      }
    }
    v30 = this[10].Ptr;
    if ( v30 )
    {
      v31 = v60;
      string = 0LL;
      v32 = WindowsCreateStringReference(L"ActivationValueSetReference", 0x1Bu, &hstringHeader, &string);
      if ( v32 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v32);
        __debugbreak();
      }
      v21 = (*(__int64 (__fastcall **)(__int64, HSTRING, PVOID, _BYTE *))(*(_QWORD *)v31 + 80LL))(v31, string, v30, v59);
      v7 = v21;
      if ( v21 < 0 )
      {
        v22 = 80LL;
        goto LABEL_34;
      }
    }
    v64 = 0LL;
    LOBYTE(v26) = BYTE6(this[12].Ptr);
    v33 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v61 + 136LL))(v61, v26, &v64);
    v7 = v33;
    if ( v33 < 0 )
    {
      v34 = 84LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v33);
LABEL_58:
      v52 = v64;
      if ( v64 )
      {
        v64 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
      goto LABEL_60;
    }
    v35 = v60;
    v36 = v64;
    string = 0LL;
    v37 = WindowsCreateStringReference(L"IsForeground", 0xCu, &hstringHeader, &string);
    if ( v37 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v37);
      __debugbreak();
    }
    v33 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v35 + 80LL))(v35, string, v36, v59);
    v7 = v33;
    if ( v33 < 0 )
    {
      v34 = 85LL;
      goto LABEL_40;
    }
    v63 = 0LL;
    LOBYTE(v38) = this[14].Ptr;
    v39 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v61 + 136LL))(v61, v38, &v63);
    v7 = v39;
    if ( v39 < 0 )
    {
      v40 = 88LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v40,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v39);
LABEL_56:
      v51 = v63;
      if ( v63 )
      {
        v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
      goto LABEL_58;
    }
    v41 = v60;
    v42 = v63;
    string = 0LL;
    v43 = WindowsCreateStringReference(L"IsHolographic", 0xDu, &hstringHeader, &string);
    if ( v43 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v43);
      JUMPOUT(0x1801C066BLL);
    }
    v39 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v41 + 80LL))(v41, string, v42, v59);
    v7 = v39;
    if ( v39 < 0 )
    {
      v40 = 89LL;
      goto LABEL_46;
    }
    v62 = 0LL;
    LOBYTE(v44) = BYTE5(this[12].Ptr);
    v45 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v61 + 136LL))(v61, v44, &v62);
    v7 = v45;
    if ( v45 >= 0 )
    {
      v47 = v60;
      v48 = v62;
      string = 0LL;
      v49 = WindowsCreateStringReference(L"IsInitialized", 0xDu, &hstringHeader, &string);
      if ( v49 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v49);
        __debugbreak();
      }
      v45 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v47 + 80LL))(
              v47,
              string,
              v48,
              v59);
      v7 = v45;
      if ( v45 >= 0 )
      {
        v7 = 0;
LABEL_54:
        v50 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
        }
        goto LABEL_56;
      }
      v46 = 93LL;
    }
    else
    {
      v46 = 92LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v45);
    goto LABEL_54;
  }
  v12 = 60LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    (const char *)(unsigned int)v11);
LABEL_64:
  v55 = v67[0];
  if ( v67[0] )
  {
    v67[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
  }
  if ( this != (RTL_SRWLOCK *)-120LL )
    ReleaseSRWLockShared(this + 15);
LABEL_68:
  v56 = v61;
  if ( v61 )
  {
    v61 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  }
  v57 = v60;
  if ( v60 )
  {
    v60 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  return v7;
}
