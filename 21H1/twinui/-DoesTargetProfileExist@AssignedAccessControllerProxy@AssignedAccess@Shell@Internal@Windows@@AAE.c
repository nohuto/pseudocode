/*
 * XREFs of ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD84
 * Callers:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD2D (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QAE@XZ @ 0x100A17A8 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-Clo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1012E396 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 *     _IsUserTokenAssignedAccessConfigured@8 @ 0x10151CB5 (_IsUserTokenAssignedAccessConfigured@8.c)
 */

int __thiscall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        bool *a2)
{
  HANDLE CurrentProcess; // eax
  int LastError; // esi
  void *v4; // eax
  HANDLE *v6; // [esp-4h] [ebp-28h]
  void *v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  const char *v9; // [esp+8h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-14h] BYREF
  int v11[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v11[0] = 0;
  *a2 = 0;
  v11[3] = 0;
  v6 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(v11);
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, v6) )
  {
    v10 = 0;
    v4 = (void *)IsUserTokenAssignedAccessConfigured(v11[0], &v10);
    LastError = (int)v4;
    if ( (int)v4 >= 0 )
    {
      LastError = 0;
      *a2 = v10 != 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        243,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        v4,
        (unsigned int)v7,
        v8,
        (int)v9);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
                  v7,
                  (unsigned int)v8,
                  v9);
  }
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>(v11);
  return LastError;
}
