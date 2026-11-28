/*
 * XREFs of ?GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPAPAUIAssignedAccessProfile@245@@Z @ 0x101C8603
 * Callers:
 *     ?GetProfile@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAPAUIAssignedAccessProfile@245@@Z @ 0x101C85A0 (-GetProfile@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAPAUIAssig.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?put@?$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@XZ @ 0x1012E54B (-put@-$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Wind.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x101C7A35 (--$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Wind.c)
 *     ??$copy_to@UIAssignedAccessProfile@AssignedAccess@Internal@Windows@@@?$com_ptr_t@UIAssignedAccessProfile@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QBEJPAPAUIAssignedAccessProfile@AssignedAccess@Internal@Windows@@@Z @ 0x101C7E3C (--$copy_to@UIAssignedAccessProfile@AssignedAccess@Internal@Windows@@@-$com_ptr_t@UIAssignedAcces.c)
 */

void *__thiscall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfileFromController(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        struct Windows::Internal::AssignedAccess::IAssignedAccessProfile **a2)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // esi
  int *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-40h]
  const char *v9; // [esp+4h] [ebp-3Ch]
  int v10; // [esp+8h] [ebp-38h]
  int v11; // [esp+10h] [ebp-30h] BYREF
  int v12; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-28h] BYREF
  int v14; // [esp+2Ch] [ebp-14h]
  int v15; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v15 = 0;
  v14 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.AssignedAccess.AssignedAccessController",
    0x39u,
    0x38u);
  LOBYTE(v15) = 1;
  v12 = 0;
  v2 = (void *)Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(
                 &v12,
                 v14,
                 0);
  v3 = v2;
  LOBYTE(v15) = 0;
  if ( (int)v2 >= 0 )
  {
    v11 = 0;
    LOBYTE(v15) = 2;
    v4 = v12;
    v5 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(&v11);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 32))(
                   *(_DWORD *)(*(_DWORD *)v4 + 32),
                   v4,
                   v5);
    v3 = v6;
    if ( (int)v6 >= 0 )
    {
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessProfile,wil::err_returncode_policy>::copy_to<Windows::Internal::AssignedAccess::IAssignedAccessProfile>(
        &v11,
        a2);
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        200,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        v6,
        v8,
        v9,
        v10);
    }
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      197,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      v2,
      v8,
      v9,
      v10);
  }
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v12);
  return v3;
}
