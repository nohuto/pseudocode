/*
 * XREFs of ?GetAssignedAccessTypeFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPAW4AssignedAccessType@245@@Z @ 0x101C84CF
 * Callers:
 *     ?GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAW4AssignedAccessType@245@@Z @ 0x101C83F0 (-GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJ.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x101C7A35 (--$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Wind.c)
 */

void *__thiscall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetAssignedAccessTypeFromController(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-40h]
  const char *v6; // [esp+4h] [ebp-3Ch]
  int v7; // [esp+8h] [ebp-38h]
  int v8; // [esp+10h] [ebp-30h] BYREF
  int v9; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-28h] BYREF
  int v11; // [esp+2Ch] [ebp-14h]
  int v12; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v12 = 0;
  v11 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.AssignedAccess.AssignedAccessController",
    0x39u,
    0x38u);
  LOBYTE(v12) = 1;
  v9 = 0;
  v2 = (void *)Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(
                 &v9,
                 v11,
                 0);
  LOBYTE(v12) = 0;
  if ( (int)v2 >= 0 )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v9 + 28))(
                   *(_DWORD *)(*(_DWORD *)v9 + 28),
                   v9,
                   &v8);
    if ( (int)v2 >= 0 )
    {
      v2 = 0;
      *(_DWORD *)a2 = v8;
      goto LABEL_7;
    }
    v3 = 189;
  }
  else
  {
    v3 = 186;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    v2,
    v5,
    v6,
    v7);
LABEL_7:
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v9);
  return v2;
}
