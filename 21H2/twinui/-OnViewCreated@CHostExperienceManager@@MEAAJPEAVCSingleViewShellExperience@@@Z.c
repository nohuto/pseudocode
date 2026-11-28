/*
 * XREFs of ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800718B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800296DC (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x18002A40C (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180071A70 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z @ 0x180071B48 (-SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180071D90 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180071F38 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?CloseThreadpoolWait@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x180071FAC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-CloseThreadpoolWait@@YAX.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostExperienceManager::OnViewCreated(
        CHostExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  HANDLE EventW; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  const char *v7; // r9
  PTP_WAIT ThreadpoolWait; // rax
  _TP_WAIT *v9; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 69) )
  {
    v3 = CHostExperienceManager::BoostPriorityHelper((CHostExperienceManager *)((char *)this - 88));
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBF,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
  }
  EventW = CreateEventW(0LL, 1, 0, L"ShellStartReadyEvent");
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (char *)this + 248,
    EventW,
    v5,
    v6);
  if ( !*((_QWORD *)this + 31) )
  {
    v17 = 196LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v17,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v7);
  }
  ThreadpoolWait = CreateThreadpoolWait(
                     lambda_58955a987af6052fc092d1eb98056889_::_lambda_invoker_cdecl_,
                     (PVOID)*((unsigned int *)this + 64),
                     0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (char *)this + 240,
    ThreadpoolWait);
  v9 = (_TP_WAIT *)*((_QWORD *)this + 30);
  if ( !v9 )
  {
    v17 = 204LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v17,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v7);
  }
  SetThreadpoolWait(v9, *((HANDLE *)this + 31), 0LL);
  pftDueTime = (_FILETIME)-1200000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      lambda_739b5bb8dfe69fbdb38f5e3ffa6c217b_::_lambda_invoker_cdecl_,
                      (PVOID)*((unsigned int *)this + 2),
                      0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (char *)this + 16,
    ThreadpoolTimer);
  v11 = (_TP_TIMER *)*((_QWORD *)this + 2);
  if ( !v11 )
  {
    v17 = 217LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v17,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v7);
  }
  SetThreadpoolTimer(v11, &pftDueTime, 0, 0);
  v20 = 0LL;
  v12 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
          (_QWORD *)this + 6,
          &v20);
  v13 = retaddr;
  if ( v12 < 0 )
  {
    v18 = 221LL;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(
      v13,
      (void *)v18,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_9;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 88LL))(v20, 1LL);
  v13 = retaddr;
  if ( v12 < 0 )
  {
    v18 = 223LL;
    goto LABEL_21;
  }
LABEL_9:
  if ( *((_QWORD *)this + 6) )
  {
    v14 = CSingleViewShellExperience::SetPreferentialRMSettings((char *)this + 24);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE6,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
    v15 = CSingleViewShellExperience::NavigateView((char *)this + 24, *((_BYTE *)this + 272) != 0 ? 1 : 4);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return 0LL;
}
