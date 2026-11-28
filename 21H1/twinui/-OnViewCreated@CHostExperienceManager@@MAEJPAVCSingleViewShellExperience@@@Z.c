/*
 * XREFs of ?OnViewCreated@CHostExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x100D6C10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100D6D80 (-NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Interna.c)
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QAEJW4ImportanceVectorOptions@1@@Z @ 0x100D6E28 (-SetPreferentialRMSettings@CSingleViewShellExperience@@QAEJW4ImportanceVectorOptions@1@@Z.c)
 *     ?BoostPriorityHelper@CHostExperienceManager@@AAEJXZ @ 0x100D7054 (-BoostPriorityHelper@CHostExperienceManager@@AAEJXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D718E (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?close_reset@?$resource_policy@PAU_TP_WAIT@@P6GXPAU1@@Z$1?CloseThreadpoolWait@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_WAIT@@@Z @ 0x10241B6F (-close_reset@-$resource_policy@PAU_TP_WAIT@@P6GXPAU1@@Z$1-CloseThreadpoolWait@@YGX0@ZU-$integral.c)
 */

int __thiscall CHostExperienceManager::OnViewCreated(
        CHostExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  void *v3; // eax
  HANDLE EventW; // eax
  int v5; // ecx
  HANDLE v6; // esi
  _TP_WAIT *ThreadpoolWait; // esi
  _TP_TIMER *ThreadpoolTimer; // esi
  void *v9; // eax
  int v10; // ecx
  void *v11; // eax
  void *v12; // eax
  void *v14; // [esp-8h] [ebp-30h]
  void *v15; // [esp+0h] [ebp-28h]
  const char *v16; // [esp+4h] [ebp-24h]
  const char *v17; // [esp+8h] [ebp-20h]
  _FILETIME pftDueTime; // [esp+10h] [ebp-18h] BYREF
  int v19[3]; // [esp+18h] [ebp-10h] BYREF
  int v20; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( *((_DWORD *)this + 52) )
  {
    v3 = (void *)CHostExperienceManager::BoostPriorityHelper((CHostExperienceManager *)((char *)this - 44));
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        v3,
        (unsigned int)v15,
        v16,
        (int)v17);
  }
  EventW = CreateEventW(0, 1, 0, L"ShellStartReadyEvent");
  v5 = *((_DWORD *)this + 47);
  v6 = EventW;
  if ( v5 && v5 != -1 )
    wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
  *((_DWORD *)this + 47) = v6;
  if ( !v6 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v15,
             (unsigned int)v16,
             v17);
  ThreadpoolWait = CreateThreadpoolWait(
                     lambda_6c79fdfe6f24247264d258b993b1a072_::_lambda_invoker_stdcall_,
                     *((PVOID *)this + 48),
                     0);
  if ( *((_DWORD *)this + 46) )
    wil::details::resource_policy<_TP_WAIT *,void (__stdcall *)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned int,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>::close_reset();
  *((_DWORD *)this + 46) = ThreadpoolWait;
  if ( !ThreadpoolWait )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v15,
             (unsigned int)v16,
             v17);
  SetThreadpoolWait(ThreadpoolWait, *((HANDLE *)this + 47), 0);
  pftDueTime.dwHighDateTime = -1;
  v14 = (void *)*((_DWORD *)this + 1);
  pftDueTime.dwLowDateTime = -1200000000;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_13cdf73b4f8aea94d6a7273e4cc270f4_::_lambda_invoker_stdcall_, v14, 0);
  if ( *((_DWORD *)this + 3) )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset();
  *((_DWORD *)this + 3) = ThreadpoolTimer;
  if ( !ThreadpoolTimer )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v15,
             (unsigned int)v16,
             v17);
  SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
  v19[0] = 0;
  v20 = 0;
  v9 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(v19);
  if ( (int)v9 < 0
    || (v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v19[0] + 44))(
                       *(_DWORD *)(*(_DWORD *)v19[0] + 44),
                       v19[0],
                       1),
        v10 = retaddr,
        (int)v9 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v9,
      (unsigned int)v15,
      v16,
      (int)v17);
  }
  if ( *((_DWORD *)this + 8) )
  {
    v11 = (void *)CSingleViewShellExperience::SetPreferentialRMSettings((char *)this + 20, v10);
    if ( (int)v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        v11,
        (unsigned int)v15,
        v16,
        (int)v17);
    v12 = (void *)CSingleViewShellExperience::NavigateView((char *)this + 20, *((_BYTE *)this + 204) != 0 ? 1 : 4);
    if ( (int)v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        v12,
        (unsigned int)v15,
        v16,
        (int)v17);
  }
  v20 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
  return 0;
}
