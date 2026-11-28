/*
 * XREFs of ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AAEXXZ @ 0x100E4AE9
 * Callers:
 *     ?OnMessage@CHostExperienceManager@@UAGJIIJ@Z @ 0x100E4A80 (-OnMessage@CHostExperienceManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D718E (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall CHostExperienceManager::ResetActivationTimeoutPolicy(CHostExperienceManager *this)
{
  void *v2; // ecx
  void *v3; // eax
  unsigned int v4; // [esp+0h] [ebp-20h]
  const char *v5; // [esp+4h] [ebp-1Ch]
  int v6; // [esp+8h] [ebp-18h]
  int v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  v2 = (void *)*((_DWORD *)this + 14);
  if ( v2 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v2);
  *((_DWORD *)this + 14) = 0;
  if ( *((_DWORD *)this + 19) )
  {
    v7[0] = 0;
    v8 = 0;
    v3 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
                   (_DWORD *)this + 19,
                   v7);
    if ( (int)v3 < 0
      || (v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7[0] + 44))(
                         *(_DWORD *)(*(_DWORD *)v7[0] + 44),
                         v7[0],
                         0),
          (int)v3 < 0) )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        v3,
        v4,
        v5,
        v6);
    }
    v8 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  }
}
