/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850
 * Callers:
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUIServiceProvider@@@Z @ 0x100FF8A0 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUIServiceProvide.c)
 *     ?SubscribeToServices@ExpansionExperienceController@@UAGJPAUIServiceProvider@@@Z @ 0x100FFA00 (-SubscribeToServices@ExpansionExperienceController@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UAGJXZ @ 0x100FFAF0 (-PerformDelayedInitialization@CEdgeUiManager@@UAGJXZ.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PAPAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x100FFDBA (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFacto.c)
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UAGJXZ @ 0x1011F540 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UAGJXZ.c)
 * Callees:
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009F26F (--$As@UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIServi.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ @ 0x100AB0DF (--1-$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100C5CBA (-InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QAE@XZ @ 0x100C5CF8 (--1-$ClosableComPtr@UIInspectable@@@@QAE@XZ.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YGJPAUIInspectable@@PAVWeakRef@01@@Z @ 0x100C5D40 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YGJPAUIInspectable@@PAVWeakRef@01@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _HostExperienceManager_CreateInstance@8 @ 0x10103F60 (_HostExperienceManager_CreateInstance@8.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ @ 0x10131980 (--1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x1014EF83 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

int __stdcall CShellExperienceManagerFactory::GetExperienceManager(
        CShellExperienceManagerFactory *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  RTL_SRWLOCK *v3; // edi
  unsigned int v5; // ebx
  unsigned int v6; // esi
  wchar_t *v7; // edx
  char *v8; // ecx
  __int16 v9; // ax
  UINT32 v10; // ecx
  Microsoft::WRL::WeakRef *v11; // esi
  CPenWorkspaceExperienceManager *v12; // eax
  CPenWorkspaceExperienceManager *v13; // ecx
  struct IInspectable *v14; // ecx
  CPenWorkspaceExperienceManager *v15; // eax
  struct IInspectable *v16; // edi
  int v17; // eax
  int v18; // esi
  int (__thiscall *v19)(int, char, int); // esi
  void *v20; // eax
  struct IInspectable *v21; // ebx
  RTL_SRWLOCK *v22; // esi
  int *v23; // ebx
  CPenWorkspaceExperienceManager *v24; // esi
  CPenWorkspaceExperienceManager *v25; // eax
  int v26; // eax
  void *v27; // eax
  Microsoft::WRL::Details *v28; // [esp+0h] [ebp-74h]
  const char *v29; // [esp+4h] [ebp-70h]
  unsigned int v30; // [esp+8h] [ebp-6Ch]
  int v31; // [esp+14h] [ebp-60h] BYREF
  int v32; // [esp+18h] [ebp-5Ch] BYREF
  int v33; // [esp+1Ch] [ebp-58h]
  CShellExperienceManagerFactory *v34; // [esp+20h] [ebp-54h] BYREF
  char *v35; // [esp+24h] [ebp-50h]
  char *v36; // [esp+28h] [ebp-4Ch] BYREF
  INT32 result; // [esp+2Ch] [ebp-48h] BYREF
  struct IInspectable *v38; // [esp+30h] [ebp-44h]
  _DWORD **v39; // [esp+34h] [ebp-40h] BYREF
  struct IInspectable *v40; // [esp+38h] [ebp-3Ch] BYREF
  HSTRING string2; // [esp+3Ch] [ebp-38h] BYREF
  struct IInspectable *v42; // [esp+40h] [ebp-34h] BYREF
  CPenWorkspaceExperienceManager *v43; // [esp+44h] [ebp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+48h] [ebp-2Ch] BYREF
  HSTRING string; // [esp+5Ch] [ebp-18h] BYREF
  int v46; // [esp+70h] [ebp-4h]

  string2 = a2;
  v3 = (RTL_SRWLOCK *)((char *)this + 16);
  v33 = 0;
  v42 = (struct IInspectable *)this;
  *a3 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  v35 = (char *)this + 16;
  v46 = 0;
  if ( *((_BYTE *)this + 12) )
  {
    v46 = -1;
    if ( this != (CShellExperienceManagerFactory *)-16 )
    {
      ReleaseSRWLockShared(v3);
      v35 = 0;
    }
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = (&off_1000CB18)[v6];
      v8 = (char *)v7;
      string = 0;
      v36 = (char *)(v7 + 1);
      do
      {
        v9 = *(_WORD *)v8;
        v8 += 2;
      }
      while ( v9 );
      v10 = (v8 - v36) >> 1;
      if ( v10 + 1 < v10 )
      {
        Microsoft::WRL::Details::RaiseException(v28, (int)v29, v30);
LABEL_38:
        Microsoft::WRL::Details::RaiseException(v28, (int)v29, v30);
        __debugbreak();
      }
      if ( WindowsCreateStringReference((PCWSTR)v7, v10, &hstringHeader, &string) < 0 )
        goto LABEL_38;
      v46 = 1;
      result = 0;
      if ( WindowsCompareStringOrdinal(string, string2, &result) < 0 )
        goto LABEL_38;
      v46 = -1;
      string = 0;
      if ( !result )
        break;
      v6 += 3;
      ++v5;
      if ( v6 >= 99 )
        goto LABEL_17;
    }
    if ( v5 >= 0x21 )
    {
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (void *)0x80070057,
        (unsigned int)v28,
        v29,
        v30);
      return -2147024809;
    }
    v43 = 0;
    v11 = (Microsoft::WRL::WeakRef *)&v42[v5 + 5];
    result = (INT32)v11;
    v46 = 2;
    AcquireSRWLockExclusive(v3);
    v34 = (CShellExperienceManagerFactory *)((char *)this + 16);
    LOBYTE(v46) = 3;
    v40 = 0;
    Microsoft::WRL::WeakRef::InternalResolve(v11, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v40);
    LOBYTE(v46) = 4;
    v12 = v43;
    v13 = (CPenWorkspaceExperienceManager *)v40;
    v40 = 0;
    v43 = v13;
    if ( v12 )
      (*(void (__thiscall **)(_DWORD, CPenWorkspaceExperienceManager *))(*(_DWORD *)v12 + 8))(
        *(_DWORD *)(*(_DWORD *)v12 + 8),
        v12);
    LOBYTE(v46) = 3;
    v14 = v40;
    if ( v40 )
    {
      v40 = 0;
      ((void (__thiscall *)(ULONG (__stdcall *)(IInspectable *), struct IInspectable *))v14->lpVtbl->Release)(
        v14->lpVtbl->Release,
        v14);
    }
    LOBYTE(v46) = 2;
    XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>((PSRWLOCK *)&v34);
    v15 = v43;
    if ( !v43 )
    {
      string2 = 0;
      v16 = v42 - 14;
      LOBYTE(v46) = 6;
      v39 = 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
      ((void (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, HSTRING *), struct IInspectable *, GUID *, _DWORD ***))v16->lpVtbl->GetRuntimeClassName)(
        v16->lpVtbl->GetRuntimeClassName,
        v16,
        &_GUID_00000000_0000_0000_c000_000000000046,
        &v39);
      v33 = 0;
      v46 = 7;
      v17 = Microsoft::WRL::ComPtr<IUnknown>::As<IServiceProvider>(&v39, (int)&string2);
      LOBYTE(v46) = 5;
      v18 = v17;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (void *)v18,
          (unsigned int)v28,
          v29,
          v30);
        LOBYTE(v46) = 2;
        _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_((_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)&string2);
LABEL_33:
        v46 = -1;
        ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>();
        return v18;
      }
      v19 = (int (__thiscall *)(int, char, int))*((_DWORD *)&funcs_100C5B35 + 3 * v5);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v43);
      v20 = (void *)v19((int)v19, (char)string2, (int)&v43);
      v18 = (int)v20;
      if ( (int)v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          v20,
          (unsigned int)v28,
          v29,
          v30);
        LOBYTE(v46) = 2;
        _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_((_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)&string2);
        goto LABEL_33;
      }
      v21 = v42;
      v22 = (RTL_SRWLOCK *)&v42[4];
      AcquireSRWLockExclusive((PSRWLOCK)&v42[4]);
      v36 = (char *)v22;
      LOBYTE(v46) = 8;
      if ( !LOBYTE(v21[3].lpVtbl) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (void *)0x8007139F,
          (unsigned int)v28,
          v29,
          v30);
        v18 = -2147019873;
LABEL_36:
        LOBYTE(v46) = 5;
        XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>((PSRWLOCK *)&v36);
        LOBYTE(v46) = 2;
        _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_((_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)&string2);
        goto LABEL_33;
      }
      v42 = 0;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v42);
      v23 = (int *)result;
      Microsoft::WRL::WeakRef::InternalResolve(
        (Microsoft::WRL::WeakRef *)result,
        &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &v42);
      v24 = (CPenWorkspaceExperienceManager *)v42;
      v38 = v42;
      v42 = 0;
      LOBYTE(v46) = 11;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v42);
      if ( v24 )
      {
        v25 = v43;
        v43 = v24;
        v38 = (struct IInspectable *)v25;
      }
      else
      {
        v26 = *v23;
        v31 = 0;
        v32 = v26;
        *v23 = 0;
        Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v32);
        Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v31);
        v27 = (void *)Microsoft::WRL::AsWeak<IInspectable>(v43);
        v18 = (int)v27;
        if ( (int)v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            v27,
            (unsigned int)v28,
            v29,
            v30);
          LOBYTE(v46) = 8;
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>();
          goto LABEL_36;
        }
      }
      LOBYTE(v46) = 8;
      ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>();
      LOBYTE(v46) = 5;
      XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>((PSRWLOCK *)&v36);
      LOBYTE(v46) = 2;
      _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_((_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)&string2);
      v15 = v43;
    }
    v18 = 0;
    v43 = 0;
    *a3 = (struct IInspectable *)v15;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (void *)0x8007139F,
    (unsigned int)v28,
    v29,
    v30);
  v46 = -1;
  if ( this != (CShellExperienceManagerFactory *)-16 )
  {
    ReleaseSRWLockShared(v3);
    v35 = 0;
  }
  return -2147019873;
}
