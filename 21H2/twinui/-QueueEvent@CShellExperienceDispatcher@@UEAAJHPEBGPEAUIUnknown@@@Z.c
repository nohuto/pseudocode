/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180052B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18004348C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180053180 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800543AC (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800D0FB4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18013068C (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int a2,
        const WCHAR *a3,
        struct IUnknown *a4)
{
  char *v5; // r12
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdi
  __int64 v7; // r13
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rbx
  RTL_SRWLOCK *v9; // r15
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v10; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v11; // r12
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rcx
  __int64 v13; // r15
  CShellExperienceDispatcher *v14; // r13
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // rsi
  unsigned __int64 v16; // rbx
  HRESULT v17; // eax
  int v18; // esi
  struct Windows::Foundation::Collections::IPropertySet *v19; // r9
  int v20; // eax
  __int64 v21; // rcx
  __int64 v23; // rcx
  int v24; // eax
  HRESULT v25; // eax
  int v26; // edx
  unsigned int v27; // r8d
  HSTRING v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // [rsp+30h] [rbp-79h] BYREF
  __int64 v40; // [rsp+38h] [rbp-71h] BYREF
  __int64 v41; // [rsp+40h] [rbp-69h] BYREF
  HSTRING string; // [rsp+48h] [rbp-61h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v43; // [rsp+50h] [rbp-59h] BYREF
  int v44; // [rsp+58h] [rbp-51h]
  RTL_SRWLOCK *v45; // [rsp+60h] [rbp-49h]
  CShellExperienceDispatcher *v46; // [rsp+68h] [rbp-41h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v47; // [rsp+70h] [rbp-39h]
  struct IUnknown *v48; // [rsp+78h] [rbp-31h]
  __int64 v49; // [rsp+80h] [rbp-29h]
  RTL_SRWLOCK *v50; // [rsp+88h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-19h] BYREF
  HSTRING v52; // [rsp+A8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v49 = -2LL;
  v48 = a4;
  v44 = a2;
  v5 = (char *)this - 176;
  v46 = (CShellExperienceDispatcher *)((char *)this - 176);
  v6 = 0LL;
  v47 = 0LL;
  v7 = ~a2;
  v8 = 0LL;
  v43 = 0LL;
  v9 = (RTL_SRWLOCK *)((char *)this + 128);
  v45 = v9;
  AcquireSRWLockShared(v9);
  v50 = v9;
  v10 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)*((_QWORD *)v5 + 31);
  v11 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)*((_QWORD *)v5 + 30);
  if ( v11 != v10 )
  {
    do
    {
      v12 = *v11;
      v13 = 0LL;
      LODWORD(v41) = 0;
      v39 = 0LL;
      if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v12)(
             v12,
             &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
             &v39) < 0
        || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 48LL))(v39, &v41) < 0 )
      {
        v23 = v39;
        if ( v39 )
        {
          v39 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
      }
      else
      {
        v13 = (int)v41;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      }
      if ( v13 == v7 )
        break;
      v11 += 3;
    }
    while ( v11 != v10 );
    v9 = v45;
  }
  v14 = v46;
  if ( v11 == *((struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper ***)v46 + 31) )
  {
    if ( v9 )
      ReleaseSRWLockShared(v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v43);
LABEL_18:
    string = 0LL;
    if ( a3 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a3[v16] );
      if ( v16 > 0xFFFFFFFF )
      {
        v18 = -2147024362;
        goto LABEL_60;
      }
      WindowsDeleteString(0LL);
      string = 0LL;
      v17 = WindowsCreateString(a3, v16, &string);
    }
    else
    {
      v17 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)&word_1804A34A3[1], 0);
    }
    v18 = v17;
    if ( v17 >= 0 )
    {
      v19 = 0LL;
      v40 = 0LL;
      if ( !v48 )
      {
LABEL_25:
        if ( v6 )
        {
          v20 = CShellExperienceDispatcher::_NotifyListener(v14, v6, 2LL);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x365,
              (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shell"
                       "experiencedispatcher.cpp",
              (const char *)(unsigned int)v20);
          goto LABEL_28;
        }
        v38 = CShellExperienceDispatcher::_BufferQueuedEvent(v14, v44, string, v19);
        v18 = v38;
        if ( v38 >= 0 )
        {
LABEL_28:
          v18 = 0;
          goto LABEL_29;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x370,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v38);
LABEL_29:
        v21 = v40;
        if ( v40 )
        {
          v40 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        goto LABEL_31;
      }
      v41 = 0LL;
      v24 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *, _QWORD))v48->QueryInterface)(
              v48,
              &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
              &v41,
              0LL);
      v18 = v24;
      if ( v24 < 0 )
      {
        v35 = (unsigned int)v24;
        v36 = 857LL;
      }
      else
      {
        v52 = 0LL;
        v25 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v52);
        if ( v25 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v25, v26, v27);
          __debugbreak();
        }
        v28 = v52;
        v29 = v40;
        if ( v40 )
        {
          v40 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        v40 = 0LL;
        v18 = RoActivateInstance(v28, &v43);
        if ( v18 >= 0 )
        {
          v30 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
              - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
          if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
            v30 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
                - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
          if ( v30 )
          {
            v18 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v43)(
                    (__int64)v43,
                    &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                    &v40);
            (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v43 + 16LL))(v43);
          }
          else
          {
            v40 = (__int64)v43;
          }
          if ( v18 >= 0 )
          {
            v39 = 0LL;
            v31 = RoCreatePropertySetSerializer(&v39);
            v18 = v31;
            if ( v31 < 0 )
            {
              v37 = 862LL;
            }
            else
            {
              v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v39 + 56LL))(v39, v40, v41);
              v18 = v31;
              if ( v31 >= 0 )
              {
                v32 = v39;
                if ( v39 )
                {
                  v39 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                }
                v33 = v41;
                if ( v41 )
                {
                  v41 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
                }
                v19 = (struct Windows::Foundation::Collections::IPropertySet *)v40;
                goto LABEL_25;
              }
              v37 = 863LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v37,
              (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shell"
                       "experiencedispatcher.cpp",
              (const char *)(unsigned int)v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_70:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v41);
            goto LABEL_29;
          }
        }
        v35 = (unsigned int)v18;
        v36 = 858LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)v35);
      goto LABEL_70;
    }
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x352,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v18);
LABEL_31:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_32;
  }
  v15 = v11[1];
  if ( *v11 )
  {
    v8 = *v11;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)*v11 + 8LL))(*v11);
    v43 = v8;
  }
  if ( v9 )
    ReleaseSRWLockShared(v9);
  if ( v15 || (v34 = CShellExperienceDispatcher::_InitializeExperienceId(v14, v8), v18 = v34, v34 >= 0) )
  {
    if ( v8 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v8 + 8LL))(v8);
    v6 = v8;
    v47 = v8;
    if ( v8 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v8 + 16LL))(v8);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4BF,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v34);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v43);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x34F,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v18);
LABEL_32:
  if ( v6 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v18;
}
