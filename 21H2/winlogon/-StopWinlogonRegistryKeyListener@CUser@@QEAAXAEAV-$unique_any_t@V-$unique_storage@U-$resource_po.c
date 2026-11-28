/*
 * XREFs of ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x140047898
 * Callers:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400027F8 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140006960 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x140047664 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1400221B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x140023574 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z @ 0x140034FCC (--$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1589006650@@@details@wil@@QEAA_NXZ @ 0x140047A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1589006650@@@details@wil@@QEAA_NX.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x140047AB4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x140047B24 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x14006604C (-FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x140068934 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x140068954 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14008BD28 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CUser::StopWinlogonRegistryKeyListener(__int64 a1, RTL_SRWLOCK **a2)
{
  int v4; // eax
  HANDLE v5; // rbx
  const char *v6; // r9
  DWORD v7; // eax
  unsigned int v8; // r8d
  const char *v9; // r9
  RTL_SRWLOCK **v10; // rax
  RTL_SRWLOCK **v11; // rsi
  void *v12; // rcx
  HKEY v13; // rcx
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE CompletionEvent; // [rsp+50h] [rbp+8h] BYREF
  void (__fastcall *v17)(wil::details *, void *); // [rsp+60h] [rbp+18h] BYREF

  *(_DWORD *)(a1 + 632) = 0;
  if ( *(_QWORD *)(a1 + 616) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1589006650>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1589006650>::GetImpl'::`2'::impl) )
    {
      CompletionEvent = 0LL;
      v4 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(&CompletionEvent);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          (void *)0x1D87,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          (const char *)(unsigned int)v4,
          v14);
        __debugbreak();
      }
      v5 = CompletionEvent;
      if ( !UnregisterWaitEx(*(HANDLE *)(a1 + 616), CompletionEvent) && GetLastError() != 997 )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x1D8A,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          v6);
        __debugbreak();
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        a2,
        0LL);
      v7 = WaitForSingleObjectEx(v5, 0x7530u, 0);
      if ( v7 == 258 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1D8E,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          v9);
        __debugbreak();
      }
      if ( v7 )
      {
        wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xA09, v8, v9);
        JUMPOUT(0x140047A70LL);
      }
      v10 = wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 528), (RTL_SRWLOCK **)&CompletionEvent);
      v11 = v10;
      if ( a2 != v10 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          a2,
          *v10);
        *v11 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&CompletionEvent);
      if ( v5 )
      {
        CompletionEvent = v5;
        v17 = wil::details::CloseHandle;
        wistd::invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v17, &CompletionEvent);
      }
    }
    else
    {
      UnregisterWaitEx(*(HANDLE *)(a1 + 616), 0LL);
    }
    *(_QWORD *)(a1 + 616) = 0LL;
  }
  v12 = *(void **)(a1 + 608);
  if ( v12 )
  {
    CloseHandle(v12);
    *(_QWORD *)(a1 + 608) = 0LL;
  }
  v13 = *(HKEY *)(a1 + 600);
  if ( v13 )
  {
    RegCloseKey(v13);
    *(_QWORD *)(a1 + 600) = 0LL;
  }
}
