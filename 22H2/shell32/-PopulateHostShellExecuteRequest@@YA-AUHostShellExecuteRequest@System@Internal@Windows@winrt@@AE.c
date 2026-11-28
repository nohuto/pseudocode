/*
 * XREFs of ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z @ 0x180200570
 * Callers:
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180200DB8 (-ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x18009067C (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x180115A6B (WINRT_WindowsCreateStringReference.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18014D094 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD6C0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$as@UIObjectWithSite@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@impl@winrt@@YA?AU?$com_ptr@UIObjectWithSite@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1801FD49C (--$as@UIObjectWithSite@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@impl@winr.c)
 *     ??$call@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUHostShellExecuteRequest@System@Internal@Windows@2@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@Z @ 0x1801FD6D8 (--$call@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@-$factory_cache_entry@UHostShellExecuteR.c)
 *     ?Class@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@@Z @ 0x1801FEB84 (-Class@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecut_ea_1801FEB84.c)
 *     ?Directory@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@@Z @ 0x1801FEBB8 (-Directory@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@.c)
 *     ?File@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@@Z @ 0x1801FED30 (-File@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@Syste.c)
 *     ?InvocationPoint@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBAXAEBUPoint@Foundation@Windows@3@@Z @ 0x1801FFBA8 (-InvocationPoint@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRe.c)
 *     ?Result@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QEBAHXZ @ 0x1801FFECC (-Result@-$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@Syste.c)
 *     ?Parameters@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@@Z @ 0x180200540 (-Parameters@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest.c)
 *     ?Verb@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@@Z @ 0x180202248 (-Verb@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@Syste.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18020264C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall PopulateHostShellExecuteRequest(_QWORD *a1, __int64 a2)
{
  signed int v4; // eax
  signed int v5; // eax
  const WCHAR *v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  __int64 v10; // rdx
  const WCHAR *v11; // rcx
  __int64 v12; // rdx
  const WCHAR *v13; // rcx
  __int64 v14; // rdx
  signed int v15; // eax
  __int64 v16; // r14
  int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rdx
  signed int v20; // eax
  signed int v21; // eax
  const WCHAR *v22; // rcx
  __int64 v24[2]; // [rsp+28h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h] BYREF
  __int64 v27; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v24[1] = (__int64)a1;
  winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::HostShellExecuteRequest,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_a805222407f0bc72fdbd819320124401_ &>(
    (__int64)a1,
    a1);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, *(unsigned int *)(a2 + 4));
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 72LL))(*a1, *(_QWORD *)(a2 + 8));
  if ( v5 < 0 )
    winrt::throw_hresult(v5);
  v6 = *(const WCHAR **)(a2 + 16);
  v7 = -1LL;
  if ( v6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v6[v8] );
    WINRT_WindowsCreateStringReference(
      v6,
      v8,
      (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
      (HSTRING *)&hstringHeader);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Verb(
      a1,
      &hstringHeader);
  }
  v9 = *(const WCHAR **)(a2 + 24);
  if ( v9 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    WINRT_WindowsCreateStringReference(
      v9,
      v10,
      (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
      (HSTRING *)&hstringHeader);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::File(
      a1,
      &hstringHeader);
  }
  v11 = *(const WCHAR **)(a2 + 32);
  if ( v11 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    WINRT_WindowsCreateStringReference(
      v11,
      v12,
      (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
      (HSTRING *)&hstringHeader);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Parameters(
      a1,
      &hstringHeader);
  }
  v13 = *(const WCHAR **)(a2 + 40);
  if ( v13 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    WINRT_WindowsCreateStringReference(
      v13,
      v14,
      (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
      (HSTRING *)&hstringHeader);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Directory(
      a1,
      &hstringHeader);
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 152LL))(*a1, *(unsigned int *)(a2 + 48));
  if ( v15 < 0 )
    winrt::throw_hresult(v15);
  winrt::impl::as<IObjectWithSite,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>(
    &v26,
    (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*a1);
  v16 = v26;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
  {
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 24LL))(v26, *(_QWORD *)(a2 + 56));
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x988,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v17,
        7);
      __debugbreak();
    }
  }
  else
  {
    v18 = winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::Result(a1);
    v19 = v18;
    LODWORD(v19) = v18 | 0x8000000;
    v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 56LL))(*a1, v19);
    if ( v20 < 0 )
      winrt::throw_hresult(v20);
  }
  v26 = 0LL;
  v24[0] = v16;
  v21 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 168LL))(*a1, v16);
  if ( v21 < 0 )
    winrt::throw_hresult(v21);
  v22 = *(const WCHAR **)(a2 + 72);
  if ( v22 )
  {
    do
      ++v7;
    while ( v22[v7] );
    WINRT_WindowsCreateStringReference(
      v22,
      v7,
      (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
      (HSTRING *)&hstringHeader);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Class(
      a1,
      &hstringHeader);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x200000) != 0 )
  {
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
    if ( (unsigned int)GetMonitorRects(*(HMONITOR *)(a2 + 96), (struct tagRECT *)&hstringHeader, 0) )
    {
      *(float *)&v27 = (float)SLODWORD(hstringHeader.Reserved.Reserved1);
      *((float *)&v27 + 1) = (float)*(int *)&hstringHeader.Reserved.Reserved2[4];
      winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::InvocationPoint(
        a1,
        &v27);
    }
  }
  if ( v16 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v24);
  return a1;
}
