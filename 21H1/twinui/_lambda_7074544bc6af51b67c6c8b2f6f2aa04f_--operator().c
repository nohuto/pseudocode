/*
 * XREFs of _lambda_7074544bc6af51b67c6c8b2f6f2aa04f_::operator() @ 0x1012DCF9
 * Callers:
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z @ 0x100F5517 (-_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100A895A (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     _lambda_1da018da7fd4b36835fcff7a22798d05_::operator() @ 0x1012D2AA (_lambda_1da018da7fd4b36835fcff7a22798d05_--operator().c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIPrivilegedWindowOwnershipOperations@@ABQAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUIHostedApplication@@$$QAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QAPAUIPrivilegedWindowOwnershipOperations@@ABQAUHWND__@@@Z @ 0x101B6B34 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PAUIViewWrapper@ViewManagerInterop.c)
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QAEAAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@ABK@Z @ 0x101B7846 (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __thiscall lambda_7074544bc6af51b67c6c8b2f6f2aa04f_::operator()(_DWORD **this)
{
  void *v2; // eax
  int v3; // esi
  void *v4; // eax
  int v5; // eax
  int v6; // ecx
  void *v7; // eax
  int v8; // ecx
  int *v10; // eax
  int v11; // ecx
  unsigned int v12; // [esp+0h] [ebp-50h]
  const char *v13; // [esp+4h] [ebp-4Ch]
  int v14; // [esp+8h] [ebp-48h]
  _DWORD *v15; // [esp+10h] [ebp-40h] BYREF
  char v16; // [esp+14h] [ebp-3Ch]
  _DWORD v17[2]; // [esp+18h] [ebp-38h] BYREF
  int v18; // [esp+20h] [ebp-30h] BYREF
  int v19; // [esp+24h] [ebp-2Ch] BYREF
  int v20; // [esp+28h] [ebp-28h]
  int v21; // [esp+2Ch] [ebp-24h] BYREF
  int v22; // [esp+30h] [ebp-20h] BYREF
  int v23; // [esp+34h] [ebp-1Ch] BYREF
  int v24; // [esp+38h] [ebp-18h] BYREF
  int v25[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v26; // [esp+4Ch] [ebp-4h]
  int retaddr; // [esp+54h] [ebp+4h]

  v15 = *this;
  v16 = 1;
  v26 = 0;
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(*(_DWORD *)*v15 + 24))(
                 *(_DWORD *)(*(_DWORD *)*v15 + 24),
                 *v15,
                 &v21);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1298,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v2,
      v12,
      v13,
      v14);
LABEL_14:
    v26 = -1;
    v16 = 0;
    lambda_1da018da7fd4b36835fcff7a22798d05_::operator()(&v15);
    return v3;
  }
  v17[0] = v21;
  v25[0] = 0;
  LOBYTE(v26) = 1;
  v4 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(v25);
  v20 = (int)v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1308,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v4,
      v12,
      v13,
      v14);
LABEL_11:
    LOBYTE(v26) = 0;
    v8 = v25[0];
    if ( v25[0] )
    {
      v25[0] = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    v3 = v20;
    goto LABEL_14;
  }
  v23 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int, const wchar_t *, int *))(*(_DWORD *)v25[0] + 44))(
         *(_DWORD *)(*(_DWORD *)v25[0] + 44),
         v25[0],
         L"HAEM_ParentBridgeWindow",
         &v23);
  v20 = v5;
  if ( v5 < 0 )
  {
    LOBYTE(v26) = 0;
    v6 = v25[0];
    if ( v25[0] )
    {
      v25[0] = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      v5 = v20;
    }
    v3 = v5;
    goto LABEL_14;
  }
  v19 = v23;
  v24 = 0;
  v18 = this[1][37];
  v17[1] = **this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,IPrivilegedWindowOwnershipOperations *,HWND__ * const &>(
                 &v18,
                 &v19);
  v20 = (int)v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1317,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v7,
      v12,
      v13,
      v14);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    goto LABEL_11;
  }
  wil::srwlock::lock_exclusive((PSRWLOCK)this[1] + 34, &v22);
  LOBYTE(v26) = 4;
  v10 = (int *)std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::operator[](v17);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(v10, &v24);
  v26 = 3;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v22);
  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  LOBYTE(v26) = 0;
  v11 = v25[0];
  if ( v25[0] )
  {
    v25[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return 0;
}
