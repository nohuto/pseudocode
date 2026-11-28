/*
 * XREFs of ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x18006F110
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003F7E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x180071A28 (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1D48 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18012A3B0 (--1-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012B6E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x180164D34 (--$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Wind.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180165140 (--$WaitForCompletion@PEAU-$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU-$IAsyncO.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AutoLaunchIfNeeded(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        unsigned __int8 *a2)
{
  int DoesAssignedAccessConfigExist; // ebx
  __int64 v5; // rdx
  wil::details *v7; // rax
  const char *v8; // r9
  void *v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rsi
  bool v17; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  wil::details *v20[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v20[1] = (wil::details *)-2LL;
  v17 = 0;
  DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
                                    this,
                                    &v17);
  if ( DoesAssignedAccessConfigExist >= 0 )
  {
    if ( !v17 )
      return 0LL;
    v7 = (wil::details *)OpenEventW(0x100000u, 0, L"ShellDesktopSwitchEvent");
    v20[0] = v7;
    if ( v7 == (wil::details *)-1LL )
    {
      DoesAssignedAccessConfigExist = wil::details::in1diag3::Return_GetLastError(
                                        retaddr,
                                        (void *)0x103,
                                        (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedacces"
                                                      "scontrollerproxy.cpp",
                                        v8);
      wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(v20);
    }
    else
    {
      WaitForSingleObject(v7, 0x7530u);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        v20,
        v9);
      DoesAssignedAccessConfigExist = 0;
    }
    if ( DoesAssignedAccessConfigExist < 0 )
    {
      v5 = 148LL;
      goto LABEL_3;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
    DoesAssignedAccessConfigExist = v10;
    if ( v10 >= 0 )
      DoesAssignedAccessConfigExist = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB,
        (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)(unsigned int)v10);
    if ( DoesAssignedAccessConfigExist < 0 )
    {
      v5 = 151LL;
      goto LABEL_3;
    }
    v18 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.AssignedAccess.AssignedAccessController",
      0x39u,
      0x38u);
    v11 = v18;
    v18 = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v12 = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(v22, &v18);
    DoesAssignedAccessConfigExist = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)(unsigned int)v12);
LABEL_29:
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v18);
      return (unsigned int)DoesAssignedAccessConfigExist;
    }
    v19 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 72LL))(v18, &v19);
    DoesAssignedAccessConfigExist = v13;
    if ( v13 >= 0 )
    {
      v16 = v19;
      DoesAssignedAccessConfigExist = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<bool> *>(v19);
      if ( DoesAssignedAccessConfigExist >= 0 )
        DoesAssignedAccessConfigExist = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v16 + 64LL))(
                                          v16,
                                          a2);
      if ( DoesAssignedAccessConfigExist >= 0 )
      {
        DoesAssignedAccessConfigExist = 0;
        goto LABEL_28;
      }
      v14 = (unsigned int)DoesAssignedAccessConfigExist;
      v15 = 156LL;
    }
    else
    {
      v14 = (unsigned int)v13;
      v15 = 155LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)v14);
LABEL_28:
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v19);
    goto LABEL_29;
  }
  v5 = 141LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)DoesAssignedAccessConfigExist);
  return (unsigned int)DoesAssignedAccessConfigExist;
}
