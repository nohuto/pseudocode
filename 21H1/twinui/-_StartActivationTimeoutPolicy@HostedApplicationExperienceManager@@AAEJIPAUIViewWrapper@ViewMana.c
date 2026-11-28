/*
 * XREFs of ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJIPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101BB731
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101B8C2D (-HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Sh.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D718E (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AAE?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x101B86E5 (-GetContextForId@HostedApplicationExperienceManager@@AAE-AV-$shared_ptr@UHostedApplicationActiva.c)
 */

int __thiscall HostedApplicationExperienceManager::_StartActivationTimeoutPolicy(
        RTL_SRWLOCK *this,
        std::_Ref_count_base *pv,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a3)
{
  RTL_SRWLOCK *v4; // edi
  std::_Ref_count_base **v5; // esi
  int LastError; // esi
  PTP_TIMER ThreadpoolTimer; // eax
  std::_Ref_count_base *v8; // ecx
  std::_Ref_count_base *v9; // ebx
  void *v11; // eax
  void *v12; // ecx
  void *v13; // [esp+0h] [ebp-48h]
  const char *v14; // [esp+4h] [ebp-44h]
  const char *v15; // [esp+8h] [ebp-40h]
  _FILETIME pftDueTime; // [esp+10h] [ebp-38h] BYREF
  std::_Ref_count_base **v17; // [esp+18h] [ebp-30h] BYREF
  std::_Ref_count_base *v18; // [esp+1Ch] [ebp-2Ch]
  RTL_SRWLOCK *v19; // [esp+20h] [ebp-28h]
  void (__stdcall *v20)(PSRWLOCK); // [esp+24h] [ebp-24h] BYREF
  RTL_SRWLOCK *v21; // [esp+28h] [ebp-20h] BYREF
  void (__stdcall *v22)(PSRWLOCK); // [esp+2Ch] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v23; // [esp+30h] [ebp-18h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v24; // [esp+34h] [ebp-14h] BYREF
  int v25[3]; // [esp+38h] [ebp-10h] BYREF
  int v26; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v4 = this + 28;
  AcquireSRWLockExclusive(this + 28);
  v19 = v4;
  v26 = 0;
  HostedApplicationExperienceManager::GetContextForId((int)this, &v17, pv);
  LOBYTE(v26) = 1;
  v5 = v17;
  if ( !v17 )
  {
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      1201,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (void *)0x80070490,
      (unsigned int)v13,
      v14,
      (int)v15);
LABEL_7:
    LOBYTE(v26) = 0;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    v26 = 2;
    if ( v4 )
    {
      v23 = v4;
      v22 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v23);
    }
    v26 = -1;
    return LastError;
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_ae737cff023779023d3dcefb9211acb4_::_lambda_invoker_stdcall_,
                      pv,
                      0);
  v8 = v5[11];
  v9 = ThreadpoolTimer;
  if ( v8 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v8);
  v5[11] = v9;
  if ( !v9 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  v13,
                  (unsigned int)v14,
                  v15);
    goto LABEL_7;
  }
  pftDueTime.dwHighDateTime = -1;
  pftDueTime.dwLowDateTime = -1200000000;
  SetThreadpoolTimer(v5[11], &pftDueTime, 0, 0);
  LOBYTE(v26) = 0;
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  v26 = 3;
  if ( v4 )
  {
    v21 = v4;
    v20 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v21);
  }
  v26 = -1;
  v24 = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v24);
  v26 = 5;
  v25[0] = 0;
  v11 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
                  &v24,
                  v25);
  v12 = (void *)retaddr;
  if ( (int)v11 < 0
    || (v11 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v25[0] + 44))(
                        *(_DWORD *)(*(_DWORD *)v25[0] + 44),
                        v25[0],
                        1),
        v12 = (void *)retaddr,
        (int)v11 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      v12,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v11,
      (unsigned int)v13,
      v14,
      (int)v15);
  }
  LOBYTE(v26) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v25);
  v26 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v24);
  return 0;
}
