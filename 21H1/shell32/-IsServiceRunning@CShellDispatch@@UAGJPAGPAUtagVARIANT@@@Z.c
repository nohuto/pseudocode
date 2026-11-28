/*
 * XREFs of ?IsServiceRunning@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69CCA2C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CShellDispatch::IsServiceRunning(CShellDispatch *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  int v4; // esi
  SC_HANDLE v5; // eax
  SC_HANDLE v6; // edi
  SC_HANDLE hSCObject; // [esp+4h] [ebp-28h]
  _SERVICE_STATUS ServiceStatus; // [esp+Ch] [ebp-20h] BYREF

  if ( !a3 )
    return -2147024809;
  v4 = 0;
  *(_QWORD *)&a3->vt = 0LL;
  a3->llVal = 0LL;
  a3->vt = 11;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  v5 = OpenSCManagerW(0, 0, 1u);
  hSCObject = v5;
  if ( v5 )
  {
    v6 = OpenServiceW(v5, a2, 4u);
    if ( v6 )
    {
      if ( QueryServiceStatus(v6, &ServiceStatus)
        && (ServiceStatus.dwCurrentState == 2 || ServiceStatus.dwCurrentState - 4 <= 1) )
      {
        a3->iVal = -1;
      }
      CloseServiceHandle(v6);
    }
    CloseServiceHandle(hSCObject);
  }
  return v4;
}
