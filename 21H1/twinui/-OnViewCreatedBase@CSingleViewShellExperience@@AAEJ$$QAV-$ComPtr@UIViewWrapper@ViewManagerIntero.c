/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x100D6B55
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D647F (-OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs.c)
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x100A8F2D (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$.c)
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z @ 0x100D7200 (-SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     wil::details::ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___::_ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___ @ 0x1013CEEB (wil--details--ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___--_ScopeExitFn__lambda_4a33.c)
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1025CED7 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewMa.c)
 *     ?ResetViews@CSingleViewShellExperience@@AAEXXZ @ 0x1025D93C (-ResetViews@CSingleViewShellExperience@@AAEXXZ.c)
 */

int __thiscall CSingleViewShellExperience::OnViewCreatedBase(int this, int *a2)
{
  int v3; // ecx
  int v4; // esi
  bool v5; // zf
  void *v6; // eax
  int v8; // eax
  int v9; // edi
  void *v10; // eax
  int v11; // eax
  void *v12; // eax
  void *v13; // eax
  unsigned int v14; // [esp+0h] [ebp-28h]
  const char *v15; // [esp+4h] [ebp-24h]
  int v16; // [esp+8h] [ebp-20h]
  int v17; // [esp+10h] [ebp-18h] BYREF
  char v18; // [esp+14h] [ebp-14h]
  int v19; // [esp+18h] [ebp-10h]
  int v20; // [esp+24h] [ebp-4h]

  if ( *(_DWORD *)(this + 12) )
  {
    v8 = *(_DWORD *)(this + 48);
    v9 = *(_DWORD *)(this + 44);
    *(_DWORD *)(this + 44) = 0;
    *(_DWORD *)(this + 48) = 0;
    v19 = v8;
    v10 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)this);
    if ( (int)v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v10,
        v14,
        v15,
        v16);
    v11 = v19;
    *(_DWORD *)(this + 44) = v9;
    *(_DWORD *)(this + 48) = v11;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=((int *)(this + 12), a2);
  v17 = this;
  v18 = 1;
  v20 = 0;
  v4 = (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 60) + 16))(*(_DWORD *)(this + 60));
  if ( v4 < 0 )
    goto LABEL_23;
  v5 = *(_DWORD *)(this + 44) == 2;
  v18 = 0;
  if ( v5 )
  {
    v4 = -2147023673;
LABEL_19:
    v13 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)this);
    if ( (int)v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v13,
        v14,
        v15,
        v16);
    *(_DWORD *)(this + 44) = 0;
    *(_DWORD *)(this + 48) = 0;
    CSingleViewShellExperience::ResetViews((CSingleViewShellExperience *)this);
    goto LABEL_23;
  }
  if ( *(_DWORD *)(this + 40) )
  {
    v4 = CSingleViewShellExperience::SetWindowBand(this, *(_DWORD *)(this + 40));
    if ( v4 < 0 )
    {
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (void *)v4,
        v14,
        v15,
        v16);
      goto LABEL_9;
    }
  }
  if ( *(_BYTE *)(this + 33) )
  {
    ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(this + 52, *(_DWORD *)(this + 12), v3);
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(**(_DWORD **)(this + 64) + 48))(
                    *(_DWORD *)(this + 64),
                    this,
                    *(unsigned __int8 *)(this + 33));
    if ( (int)v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v12,
        v14,
        v15,
        v16);
  }
  if ( !*(_DWORD *)(this + 12) )
  {
    v4 = -2147023673;
    goto LABEL_23;
  }
  v6 = (void *)(***(int (__thiscall ****)(_DWORD, int))(this + 64))(*(_DWORD *)(this + 64), this);
  v4 = (int)v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6,
      v14,
      v15,
      v16);
    goto LABEL_19;
  }
LABEL_9:
  wil::details::ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___::_ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___(&v17);
  return v4;
}
