/*
 * XREFs of ?IsServiceRunning@DesktopAppXActivator@@AAE_NPBG@Z @ 0x1013057E
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z @ 0x1013005A (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C00 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

bool __thiscall DesktopAppXActivator::IsServiceRunning(DesktopAppXActivator *this, const WCHAR *lpServiceName)
{
  bool v2; // bl
  void *v4; // [esp+0h] [ebp-48h]
  unsigned int v5; // [esp+4h] [ebp-44h]
  const char *v6; // [esp+8h] [ebp-40h]
  SC_HANDLE hSCManager; // [esp+10h] [ebp-38h]
  SC_HANDLE hService; // [esp+14h] [ebp-34h]
  _SERVICE_STATUS ServiceStatus; // [esp+1Ch] [ebp-2Ch] BYREF
  int v10; // [esp+44h] [ebp-4h]

  hSCManager = OpenSCManagerW(0, 0, 1u);
  v10 = 0;
  if ( !hSCManager )
    goto LABEL_10;
  hService = OpenServiceW(hSCManager, lpServiceName, 4u);
  LOBYTE(v10) = 1;
  if ( !hService )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v4,
      v5,
      v6);
    goto LABEL_11;
  }
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  if ( -QueryServiceStatus(hService, &ServiceStatus) != 0xFF )
  {
LABEL_10:
    wil::details::in1diag3::_Throw_GetLastError(
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v4,
      v5,
      v6);
LABEL_11:
    __debugbreak();
  }
  LOBYTE(v10) = 0;
  v2 = ServiceStatus.dwCurrentState == 4;
  CloseServiceHandle(hService);
  v10 = -1;
  CloseServiceHandle(hSCManager);
  return v2;
}
