/*
 * XREFs of ?_ServiceStartStop@CShellDispatch@@IAEFPAGHH@Z @ 0x69CCAA69
 * Callers:
 *     ?ServiceStart@CShellDispatch@@UAGJPAGUtagVARIANT@@PAU2@@Z @ 0x69CCA4C0 (-ServiceStart@CShellDispatch@@UAGJPAGUtagVARIANT@@PAU2@@Z.c)
 *     ?ServiceStop@CShellDispatch@@UAGJPAGUtagVARIANT@@PAU2@@Z @ 0x69CCA520 (-ServiceStop@CShellDispatch@@UAGJPAGUtagVARIANT@@PAU2@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

__int16 __thiscall CShellDispatch::_ServiceStartStop(CShellDispatch *this, LPCWSTR lpServiceName, int a3, int a4)
{
  __int16 v4; // si
  SC_HANDLE v5; // ebx
  SC_HANDLE v6; // edi
  BOOL started; // eax
  _SERVICE_STATUS ServiceStatus; // [esp+Ch] [ebp-20h] BYREF

  v4 = 0;
  v5 = OpenSCManagerW(0, 0, 1u);
  if ( v5 )
  {
    v6 = OpenServiceW(v5, lpServiceName, (a4 != 0 ? 2 : 0) | (a3 != 0 ? 16 : 32));
    if ( v6 )
    {
      if ( a4 )
        ChangeServiceConfigW(v6, 0xFFFFFFFF, 3 - (a3 != 0), 0xFFFFFFFF, 0, 0, 0, 0, 0, 0, 0);
      if ( a3 )
        started = StartServiceW(v6, 0, 0);
      else
        started = ControlService(v6, 1u, &ServiceStatus);
      if ( started )
        v4 = -1;
      CloseServiceHandle(v6);
    }
    CloseServiceHandle(v5);
  }
  return v4;
}
