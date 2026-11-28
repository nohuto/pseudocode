/*
 * XREFs of ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAE@Z @ 0x1010BBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD2D (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?put@?$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@XZ @ 0x1012E54B (-put@-$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Wind.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x101C7A35 (--$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Wind.c)
 *     ??$WaitForCompletion@PAU?$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x101C7D4C (--$WaitForCompletion@PAU-$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YGJPAU-$IAsyncOpe.c)
 *     ?AllowSetForegroundWindow@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJXZ @ 0x101C81FA (-AllowSetForegroundWindow@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@A.c)
 *     ?WaitForSwitchToDesktop@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJXZ @ 0x101C89F6 (-WaitForSwitchToDesktop@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAE.c)
 */

void *__thiscall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AutoLaunchIfNeeded(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *ecx0,
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        unsigned __int8 *a3)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // ecx
  void *DoesAssignedAccessConfigExist; // esi
  int v5; // edx
  int v7; // eax
  void *v8; // eax
  int v9; // esi
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  int v13; // edi
  unsigned int v14; // [esp+0h] [ebp-44h]
  const char *v15; // [esp+4h] [ebp-40h]
  int v16; // [esp+8h] [ebp-3Ch]
  int v17; // [esp+10h] [ebp-34h] BYREF
  int v18; // [esp+14h] [ebp-30h] BYREF
  bool v19; // [esp+1Bh] [ebp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-28h] BYREF
  int v21; // [esp+30h] [ebp-14h]
  int v22; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  v19 = 0;
  DoesAssignedAccessConfigExist = (void *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
                                            ecx0,
                                            &v19);
  if ( (int)DoesAssignedAccessConfigExist >= 0 )
  {
    if ( !v19 )
      return 0;
    DoesAssignedAccessConfigExist = (void *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::WaitForSwitchToDesktop(v3);
    if ( (int)DoesAssignedAccessConfigExist < 0 )
    {
      v5 = 148;
      goto LABEL_3;
    }
    DoesAssignedAccessConfigExist = (void *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AllowSetForegroundWindow((Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)((char *)this - 76));
    if ( (int)DoesAssignedAccessConfigExist < 0 )
    {
      v5 = 151;
      goto LABEL_3;
    }
    v17 = 0;
    v22 = 0;
    v21 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.AssignedAccess.AssignedAccessController",
      0x39u,
      0x38u);
    LOBYTE(v22) = 1;
    v7 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(&v17);
    v8 = (void *)Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(
                   v21,
                   v7);
    DoesAssignedAccessConfigExist = v8;
    LOBYTE(v22) = 0;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        153,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        v8,
        v14,
        v15,
        v16);
LABEL_20:
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v17);
      return DoesAssignedAccessConfigExist;
    }
    v18 = 0;
    LOBYTE(v22) = 2;
    v9 = v17;
    v10 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(&v18);
    DoesAssignedAccessConfigExist = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v9 + 36))(
                                              *(_DWORD *)(*(_DWORD *)v9 + 36),
                                              v9,
                                              v10);
    if ( (int)DoesAssignedAccessConfigExist >= 0 )
    {
      v13 = v18;
      DoesAssignedAccessConfigExist = (void *)wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<bool> *>(
                                                v18,
                                                v11,
                                                v11);
      if ( (int)DoesAssignedAccessConfigExist >= 0 )
      {
        DoesAssignedAccessConfigExist = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned __int8 *))(*(_DWORD *)v13 + 32))(
                                                  *(_DWORD *)(*(_DWORD *)v13 + 32),
                                                  v13,
                                                  a3);
        if ( (int)DoesAssignedAccessConfigExist >= 0 )
        {
          DoesAssignedAccessConfigExist = 0;
          goto LABEL_19;
        }
      }
      v12 = 156;
    }
    else
    {
      v12 = 155;
    }
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      DoesAssignedAccessConfigExist,
      v14,
      v15,
      v16);
LABEL_19:
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v18);
    goto LABEL_20;
  }
  v5 = 141;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    DoesAssignedAccessConfigExist,
    v14,
    v15,
    v16);
  return DoesAssignedAccessConfigExist;
}
