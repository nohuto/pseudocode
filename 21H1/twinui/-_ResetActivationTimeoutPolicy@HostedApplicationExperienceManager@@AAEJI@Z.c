/*
 * XREFs of ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJI@Z @ 0x101BB59A
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101B8C2D (-HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?OnMessage@HostedApplicationExperienceManager@@UAGJIIJ@Z @ 0x101BA190 (-OnMessage@HostedApplicationExperienceManager@@UAGJIIJ@Z.c)
 *     ?RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UAGJI@Z @ 0x101BA560 (-RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UAGJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100CF5C1 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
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

int __thiscall HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(
        RTL_SRWLOCK *this,
        std::_Ref_count_base *a2)
{
  RTL_SRWLOCK *v3; // edi
  std::_Ref_count_base **v4; // esi
  int v5; // esi
  std::_Ref_count_base *v6; // ecx
  void *v7; // eax
  void *v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-40h]
  const char *v11; // [esp+4h] [ebp-3Ch]
  int v12; // [esp+8h] [ebp-38h]
  std::_Ref_count_base **v13; // [esp+10h] [ebp-30h] BYREF
  std::_Ref_count_base *v14; // [esp+14h] [ebp-2Ch]
  RTL_SRWLOCK *v15; // [esp+18h] [ebp-28h]
  void (__stdcall *v16)(PSRWLOCK); // [esp+1Ch] [ebp-24h] BYREF
  RTL_SRWLOCK *v17; // [esp+20h] [ebp-20h] BYREF
  void (__stdcall *v18)(PSRWLOCK); // [esp+24h] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v19; // [esp+28h] [ebp-18h] BYREF
  int v20; // [esp+2Ch] [ebp-14h] BYREF
  int v21[3]; // [esp+30h] [ebp-10h] BYREF
  int v22; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v21[0] = 0;
  v3 = this + 28;
  v22 = 1;
  AcquireSRWLockExclusive(this + 28);
  v15 = v3;
  HostedApplicationExperienceManager::GetContextForId((int)this, &v13, a2);
  LOBYTE(v22) = 2;
  v4 = v13;
  if ( v13 )
  {
    v6 = v13[11];
    if ( v6 )
    {
      wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v6);
      v4[11] = 0;
    }
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(v21, (int *)v4 + 5);
    LOBYTE(v22) = 1;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    LOBYTE(v22) = 4;
    if ( v3 )
    {
      v17 = v3;
      v16 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
    }
    LOBYTE(v22) = 0;
    if ( v21[0] )
    {
      v20 = 0;
      LOBYTE(v22) = 5;
      v7 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
                     v21,
                     &v20);
      v8 = (void *)retaddr;
      if ( (int)v7 < 0
        || (v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v20 + 44))(
                           *(_DWORD *)(*(_DWORD *)v20 + 44),
                           v20,
                           0),
            v8 = (void *)retaddr,
            (int)v7 < 0) )
      {
        wil::details::in1diag3::_Log_Hr(
          v8,
          (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v7,
          v10,
          v11,
          v12);
      }
      LOBYTE(v22) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    }
    v5 = 0;
  }
  else
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      1225,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (void *)0x80070490,
      v10,
      v11,
      v12);
    LOBYTE(v22) = 1;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    LOBYTE(v22) = 3;
    if ( v3 )
    {
      v19 = v3;
      v18 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
    }
    LOBYTE(v22) = 0;
  }
  v22 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v21);
  return v5;
}
