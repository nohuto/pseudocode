/*
 * XREFs of _lambda_31e6d45ca518b549de6c73f41dfa48d8_::operator() @ 0x18014EE20
 * Callers:
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x180087780 (-_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000858C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014D1CC (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Z @ 0x18014D538 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerIntero.c)
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z @ 0x18014ED6C (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_31e6d45ca518b549de6c73f41dfa48d8_::operator()(__int64 a1)
{
  _QWORD *v2; // rbx
  int v3; // eax
  int v4; // r14d
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, _QWORD); // rax
  int v7; // eax
  int v9; // eax
  __int64 v10; // rcx
  void (*v11)(void); // rax
  __int64 v12; // rcx
  int v13; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v14; // rbx
  __int64 *v15; // rax
  const char *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  HostedApplication *v20; // [rsp+20h] [rbp-58h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v21; // [rsp+28h] [rbp-50h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-48h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v23[2]; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v24; // [rsp+48h] [rbp-30h]
  char v25; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v27; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v28; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+90h] [rbp+18h] BYREF
  __int64 v30; // [rsp+98h] [rbp+20h] BYREF

  v23[1] = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)-2LL;
  v2 = *(_QWORD **)a1;
  v24 = v2;
  v25 = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v2 + 48LL))(*v2, &v28);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x512,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    v5 = *v2;
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 392LL);
LABEL_3:
    v7 = v6(v5, 0LL);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x50E,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    return (unsigned int)v4;
  }
  v29 = v28;
  v30 = 0LL;
  v9 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         *(_QWORD **)a1,
         &v30);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51C,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_8:
    v10 = v30;
    if ( !v30 )
    {
LABEL_11:
      v5 = *v2;
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 392LL);
      goto LABEL_3;
    }
    v30 = 0LL;
    v11 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
LABEL_10:
    v11();
    goto LABEL_11;
  }
  v27 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v30 + 88LL))(
         v30,
         L"HAEM_ParentBridgeWindow",
         &v27);
  if ( v4 < 0 )
  {
    v12 = v30;
    if ( !v30 )
      goto LABEL_11;
    v30 = 0LL;
    v11 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
    goto LABEL_10;
  }
  v21 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v27;
  v20 = 0LL;
  SRWLock = *(PSRWLOCK *)(*(_QWORD *)(a1 + 8) + 272LL);
  v23[0] = **(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper ***)a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,IPrivilegedWindowOwnershipOperations *,HWND__ * const &>(
          &v20,
          v23,
          (struct IPrivilegedWindowOwnershipOperations **)&SRWLock,
          (__int64 *)&v21);
  v4 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x525,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    goto LABEL_8;
  }
  v14 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)(*(_QWORD *)(a1 + 8) + 248LL);
  v23[0] = v14;
  SRWLock = (PSRWLOCK)v14;
  AcquireSRWLockExclusive((PSRWLOCK)v14);
  try
  {
    v21 = v14;
    v15 = (__int64 *)std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::operator[](
                       (__int64 *)(*(_QWORD *)(a1 + 8) + 256LL),
                       (__int64)&v29);
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v15, (__int64 *)&v20);
    if ( v14 )
      ReleaseSRWLockExclusive((PSRWLOCK)v14);
    v25 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  catch ( ... )
  {
    v29 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x52D,
            (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v16);
    if ( v23[0] )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v18 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v24 + 392LL))(*v24, 0LL);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x50E,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
    return v29;
  }
  v17 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
