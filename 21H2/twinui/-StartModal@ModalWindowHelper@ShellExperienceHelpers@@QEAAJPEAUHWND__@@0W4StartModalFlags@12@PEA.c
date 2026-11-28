/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802BB630
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802B6C70 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802B00C8 (--$GetActivationFactory@V-$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Micro.c)
 *     ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_a94b991b71e7e8525fb71fd5e7102a72_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIProxyModalWindow@1ShellExperienceHelpers@@AEBV_lambda_a94b991b71e7e8525fb71fd5e7102a72_@@@Z @ 0x1802B1354 (--$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModal.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z @ 0x1802B5BF4 (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YAXPEAUHWND__@@0@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802B95F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@details.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1802B9ECC (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAU.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z @ 0x1802B9FEC (-SetWindowOwner@ShellExperienceHelpers@@YAJPEAUHWND__@@0@Z.c)
 */

__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        __int64 *a1,
        HWND a2,
        __int64 a3,
        char a4,
        __int64 a5,
        struct IPrivilegedForegroundOperations *a6)
{
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rbx
  _QWORD *v13; // rsi
  __int64 result; // rax
  int v15; // eax
  HWND v16; // r8
  __int64 v17; // rcx
  unsigned int UniqueContext; // eax
  int v19; // ecx
  HWND v20; // r8
  HWND ForegroundWindow; // rax
  ShellExperienceHelpers::ModalWindowHelper *v22; // rcx
  __int64 v23; // rdx
  DWORD WindowThreadProcessId; // ebx
  HWND Ancestor; // rbx
  HWND v26; // rax
  HWND hWndInsertAfter; // [rsp+40h] [rbp-39h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-31h] BYREF
  __int64 v29; // [rsp+50h] [rbp-29h] BYREF
  struct IPrivilegedForegroundOperations *v30; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER hwnd; // [rsp+60h] [rbp-19h] BYREF
  __int64 v32; // [rsp+78h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  hWnd = a2;
  v30 = a6;
  hWndInsertAfter = (HWND)a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( (a4 & 1) == 0 )
  {
    v29 = 0LL;
    v32 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hwnd,
      L"Windows.Internal.Shell.Popups.PopupClient",
      0x2Au,
      0x29u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
           v32,
           &v29);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 264LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"Shell\\twinui\\ExperienceManagers\\inc\\modalwindowhelpers.h",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      return (unsigned int)v10;
    }
    v12 = v29;
    v13 = a1 + 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 56LL))(
           v12,
           (unsigned int)hWndInsertAfter,
           a1 + 1);
    v10 = v9;
    if ( v9 != -2147024891 )
    {
      if ( v9 < 0 )
      {
        v11 = 271LL;
        goto LABEL_9;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD, HSTRING_HEADER *))(*(_QWORD *)*v13 + 72LL))(*v13, &hwnd);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 274LL;
        goto LABEL_9;
      }
      if ( *(_DWORD *)&hwnd.Reserved.Reserved2[4] )
        hWndInsertAfter = GetAncestor((HWND)*(unsigned int *)&hwnd.Reserved.Reserved2[4], 2u);
      v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 56LL))(*v13);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x11C,
          (__int64)"Shell\\twinui\\ExperienceManagers\\inc\\modalwindowhelpers.h",
          (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  if ( !(unsigned int)IsShellManagedWindow(hWnd) || (unsigned int)IsShellManagedWindow(hWndInsertAfter) )
  {
    if ( a5 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)a5 + 24LL))(a5, hWnd, hWndInsertAfter);
      if ( v10 < 0 )
      {
        v23 = 325LL;
        goto LABEL_28;
      }
    }
    else
    {
      v10 = ShellExperienceHelpers::SetWindowOwner(hWnd, hWndInsertAfter, v16);
      if ( v10 < 0 )
      {
        v23 = 329LL;
        goto LABEL_28;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
    hwnd.Reserved.Reserved1 = &hWnd;
    *(_QWORD *)&hwnd.Reserved.Reserved2[8] = &hWndInsertAfter;
    *(_QWORD *)&hwnd.Reserved.Reserved2[16] = &v30;
    UniqueContext = SHTaskPoolGetUniqueContext(v17);
    v10 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,_lambda_a94b991b71e7e8525fb71fd5e7102a72_>(
            v19,
            UniqueContext,
            (void **)a1,
            (__int64)&hwnd);
    if ( v10 == -2147024891 )
    {
      SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      *((_BYTE *)a1 + 41) = 1;
      goto LABEL_20;
    }
    if ( v10 < 0 )
    {
      v23 = 311LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"Shell\\twinui\\ExperienceManagers\\inc\\modalwindowhelpers.h",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(hWnd, hWndInsertAfter, v20);
  }
LABEL_20:
  if ( (a4 & 8) != 0 )
    goto LABEL_38;
  ForegroundWindow = GetForegroundWindow();
  if ( (a4 & 2) != 0 )
  {
    if ( ForegroundWindow )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(ForegroundWindow, 0LL);
      if ( WindowThreadProcessId != GetWindowThreadProcessId(hWndInsertAfter, 0LL) )
        goto LABEL_38;
      goto LABEL_37;
    }
  }
  else
  {
    if ( ForegroundWindow == hWndInsertAfter )
      goto LABEL_37;
    if ( ForegroundWindow )
      goto LABEL_38;
  }
  if ( (a4 & 4) == 0 )
  {
LABEL_38:
    Ancestor = GetAncestor(hWndInsertAfter, 3u);
    v26 = GetForegroundWindow();
    if ( Ancestor != GetAncestor(v26, 3u) )
      FlashWindow(Ancestor, 1);
    goto LABEL_40;
  }
LABEL_37:
  if ( !ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(v22, v30, hWnd) )
    goto LABEL_38;
LABEL_40:
  if ( *a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 32LL))(*a1);
  SetPropW(hWndInsertAfter, L"ModalExperienceWindowProp", hWnd);
  *((_BYTE *)a1 + 40) = 0;
  if ( (a4 & 8) == 0 )
    *((_BYTE *)a1 + 40) = !EnableWindow(hWndInsertAfter, 0);
  a1[2] = (__int64)hWnd;
  a1[4] = (__int64)hWndInsertAfter;
  result = 0LL;
  a1[3] = a3;
  return result;
}
