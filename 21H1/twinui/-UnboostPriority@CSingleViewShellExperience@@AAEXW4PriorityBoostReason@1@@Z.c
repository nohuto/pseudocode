/*
 * XREFs of ?UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1009ECED
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_IInspectable___::_)(IInspectable___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___1_IInspectable___IInspectable___::Invoke @ 0x1013D450 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--IEve_ea_1013D450.c)
 *     wil::details::ScopeExitFn__lambda_2b7b5cbb02be8e75837d3b82e9bc9b35___::_ScopeExitFn__lambda_2b7b5cbb02be8e75837d3b82e9bc9b35___ @ 0x1025C724 (wil--details--ScopeExitFn__lambda_2b7b5cbb02be8e75837d3b82e9bc9b35___--_ScopeExitFn__lambda_2b7b.c)
 *     ?Launch@CSingleViewShellExperience@@QAEJXZ @ 0x1025CFE5 (-Launch@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AAEJXZ @ 0x1025D847 (-OnViewDestroyedBase@CSingleViewShellExperience@@AAEJXZ.c)
 * Callees:
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1009ECDB (-UnboostDiskIo@CSingleViewShellExperience@@AAEXXZ.c)
 *     ??$OnPriorityUnboostRequested@PBGPBGAAW4PriorityBoostReason@CSingleViewShellExperience@@AA_NHAA_N@SingleViewExperienceTelemetry@@SGX$$QAPBG0AAW4PriorityBoostReason@CSingleViewShellExperience@@AA_N$$QAH2@Z @ 0x1009ED56 (--$OnPriorityUnboostRequested@PBGPBGAAW4PriorityBoostReason@CSingleViewShellExperience@@AA_NHAA_.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CSingleViewShellExperience::UnboostPriority(int this, int a2)
{
  int v4; // edi
  void *v5; // eax
  int v6; // edi
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  int v9; // [esp+8h] [ebp-14h]
  int v10; // [esp+18h] [ebp-4h] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( *(_BYTE *)(this + 108) )
      {
        v4 = *(_DWORD *)(this + 64);
        *(_BYTE *)(this + 108) = 0;
        v5 = (void *)(*(int (__thiscall **)(int, int))(*(_DWORD *)v4 + 64))(v4, this);
        if ( (int)v5 < 0 )
LABEL_11:
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v5,
            v7,
            v8,
            v9);
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(this + 112) )
      wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset();
    *(_DWORD *)(this + 112) = 0;
    CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)this);
    if ( *(_BYTE *)(this + 109) )
    {
      v6 = *(_DWORD *)(this + 64);
      *(_BYTE *)(this + 109) = 0;
      v5 = (void *)(*(int (__thiscall **)(int, int))(*(_DWORD *)v6 + 64))(v6, this);
      if ( (int)v5 < 0 )
        goto LABEL_11;
    }
  }
  v10 = 0;
  WindowsGetStringRawBuffer(*(HSTRING *)(this + 8), 0);
  WindowsGetStringRawBuffer(*(HSTRING *)(this + 4), 0);
  return SingleViewExperienceTelemetry::OnPriorityUnboostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
           &a2,
           this + 109,
           &v10,
           this + 108);
}
