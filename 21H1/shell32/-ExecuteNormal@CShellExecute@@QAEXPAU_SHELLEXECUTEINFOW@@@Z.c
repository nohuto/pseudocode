/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D
 * Callers:
 *     ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821 (-ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _WOWShellExecute@28 @ 0x69A39AF0 (_WOWShellExecute@28.c)
 * Callees:
 *     ?_ShouldWaitForThread@CShellExecute@@AAE_NPBU_SHELLEXECUTEINFOW@@@Z @ 0x69905047 (-_ShouldWaitForThread@CShellExecute@@AAE_NPBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AAEX_N@Z @ 0x69905079 (-_RunThreadMaybeWait@CShellExecute@@AAEX_N@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69905630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x699057F9 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x69905B67 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     _SetAppStartingCursor@8 @ 0x69905D00 (_SetAppStartingCursor@8.c)
 *     ?_Init@CShellExecute@@AAEJPAU_SHELLEXECUTEINFOW@@@Z @ 0x69905D2C (-_Init@CShellExecute@@AAEJPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?SetWorkingDir@CShellExecute@@AAEJPBG@Z @ 0x69906131 (-SetWorkingDir@CShellExecute@@AAEJPBG@Z.c)
 *     ?SetFile@CShellExecute@@AAEJPBGH@Z @ 0x699066A9 (-SetFile@CShellExecute@@AAEJPBGH@Z.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ @ 0x6990680C (-_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ.c)
 *     ?Destroy@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x699069AE (-Destroy@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69906A51 (--0-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z @ 0x69908680 (-Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Instance@ShellExecuteProvider@@KGPAV1@XZ @ 0x69954A89 (-Instance@ShellExecuteProvider@@KGPAV1@XZ.c)
 *     ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QAEXPBD@Z @ 0x69954B20 (-StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QAEXPBD@Z.c)
 *     ?Stop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69954BB9 (-Stop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     wil::details::ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___::_ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___ @ 0x69983C62 (wil--details--ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___--_ScopeExitFn__lambda_3d1f.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A374E5 (--_GRefAndObject@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0.c)
 *     ?TryShellExecuteHooks@@YGJPAU_SHELLEXECUTEINFOW@@@Z @ 0x69A38FA0 (-TryShellExecuteHooks@@YGJPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_ReportHinst@CShellExecute@@AAEHPAUHINSTANCE__@@@Z @ 0x69A39749 (-_ReportHinst@CShellExecute@@AAEHPAUHINSTANCE__@@@Z.c)
 */

void __thiscall CShellExecute::ExecuteNormal(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  TelemetryCorrelationVectorServiceProvider **v3; // esi
  char *Seed; // eax
  TelemetryCorrelationVectorServiceProvider *v5; // eax
  const char *v6; // esi
  TelemetryCorrelationVectorServiceProvider *v7; // esi
  char **v8; // eax
  int v9; // ecx
  struct _SHELLEXECUTEINFOW *v10; // esi
  int v11; // ecx
  void *v12; // eax
  char ShouldWaitForThread; // al
  int v14; // esi
  bool v15; // zf
  struct ShellExecuteProvider *v16; // eax
  uintptr_t v17; // [esp-8h] [ebp-104h]
  TelemetryCorrelationVectorServiceProvider *v18; // [esp-4h] [ebp-100h]
  struct _SHELLEXECUTEINFOW *v19; // [esp+0h] [ebp-FCh]
  const char *v20; // [esp+4h] [ebp-F8h]
  int v21; // [esp+8h] [ebp-F4h]
  void (__stdcall *v22)(LPVOID); // [esp+10h] [ebp-ECh] BYREF
  TelemetryCorrelationVectorServiceProvider *v23; // [esp+14h] [ebp-E8h] BYREF
  const char *v24; // [esp+18h] [ebp-E4h] BYREF
  const char *v25; // [esp+1Ch] [ebp-E0h] BYREF
  struct _SHELLEXECUTEINFOW *v26; // [esp+20h] [ebp-DCh] BYREF
  void **v27; // [esp+24h] [ebp-D8h] BYREF
  _BYTE v28[12]; // [esp+28h] [ebp-D4h] BYREF
  int v29; // [esp+34h] [ebp-C8h]
  char *v30; // [esp+3Ch] [ebp-C0h]
  char v31[8]; // [esp+40h] [ebp-BCh] BYREF
  char v32[32]; // [esp+48h] [ebp-B4h] BYREF
  _BYTE v33[104]; // [esp+68h] [ebp-94h] BYREF
  char v34[12]; // [esp+D0h] [ebp-2Ch] BYREF
  void *lpMem; // [esp+DCh] [ebp-20h]
  struct _SHELLEXECUTEINFOW **v36; // [esp+E4h] [ebp-18h] BYREF
  char v37; // [esp+E8h] [ebp-14h]
  int v38; // [esp+F8h] [ebp-4h]

  v3 = (TelemetryCorrelationVectorServiceProvider **)((char *)this + 140);
  v26 = a2;
  if ( !*((_DWORD *)this + 35) )
  {
    Seed = (char *)TelemetryCorrelationVectorServiceProvider::MakeSeed(&v23);
    Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=(v3, Seed);
    if ( v23 )
    {
      v18 = v23;
      v23 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v18);
    }
  }
  v5 = *v3;
  v6 = 0;
  v24 = 0;
  if ( v5 )
  {
    v7 = (TelemetryCorrelationVectorServiceProvider *)((char *)v5 + 24);
    v8 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v24);
    TelemetryCorrelationVectorServiceProvider::Increment(v7, v8);
    v6 = v24;
  }
  v27 = &wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v28,
    (struct wil::details::IFailureCallback *)&v27,
    (struct wil::CallContextInfo *)v33,
    0);
  v30 = v31;
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>(
    v31,
    v9);
  lpMem = 0;
  v27 = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  ShellExecuteProvider::ShellExecuteNormal::StartActivityWithCorrelationVector(
    (ShellExecuteProvider::ShellExecuteNormal *)&v27,
    v6);
  v38 = 0;
  if ( v24 )
  {
    v25 = v24;
    v22 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v25);
  }
  HIDWORD(v17) = 1;
  LODWORD(v17) = v26->hwnd;
  SetAppStartingCursor(v17);
  v37 = 1;
  v36 = &v26;
  LOBYTE(v38) = 1;
  v10 = v26;
  if ( (v26->fMask & 0x2000) == 0 )
  {
    if ( SHWindowsPolicy(POLID_EnableShellExecuteHooks) && TryShellExecuteHooks(v19) != 1 )
    {
      CShellExecute::_ReportHinst(this, v10->hInstApp);
      goto LABEL_23;
    }
    v10 = v26;
  }
  if ( CShellExecute::_Init(this, v10) < 0 )
    goto LABEL_24;
  v12 = CShellExecute::SetWorkingDir(this, v26->lpDirectory);
  if ( (int)v12 < 0 || (v12 = CShellExecute::SetFile(this, v26->lpFile, v26->fMask & 0x400000), (int)v12 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      v12,
      (unsigned int)v19,
      v20,
      v21);
    goto LABEL_24;
  }
  if ( CShellExecute::_ShouldCreateBackgroundThread(this) )
  {
    ShouldWaitForThread = CShellExecute::_ShouldWaitForThread(this, v26);
    CShellExecute::_RunThreadMaybeWait(this, ShouldWaitForThread);
  }
  else
  {
    v14 = SHCoInitialize();
    v15 = v14 == 0;
    if ( v14 >= 0 )
    {
      CShellExecute::_DoExecute(this);
      v15 = v14 == 0;
    }
    if ( v15 )
      CoUninitialize();
  }
LABEL_23:
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v27, v11);
LABEL_24:
  wil::details::ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___::_ScopeExitFn__lambda_3d1f9904ba858b9a74152296ace3b427___(&v36);
  v27 = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v27);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v34);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  if ( *(_DWORD *)v31 == 1 )
  {
    *(_DWORD *)v31 = 2;
    v16 = ShellExecuteProvider::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD *)v16 + 1), v32);
  }
  *(_DWORD *)v31 = 3;
  if ( v29 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v28);
}
