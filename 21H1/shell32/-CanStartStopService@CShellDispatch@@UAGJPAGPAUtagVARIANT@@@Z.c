/*
 * XREFs of ?CanStartStopService@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69CC9A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellDispatch::CanStartStopService(CShellDispatch *this, LPCWSTR lpServiceName, struct tagVARIANT *a3)
{
  int v4; // esi
  SC_HANDLE v5; // eax
  SC_HANDLE v6; // edi
  SC_HANDLE v7; // eax

  if ( !a3 )
    return -2147024809;
  v4 = 0;
  *(_QWORD *)&a3->vt = 0LL;
  a3->llVal = 0LL;
  a3->vt = 11;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  v5 = OpenSCManagerW(0, 0, 1u);
  v6 = v5;
  if ( v5 )
  {
    v7 = OpenServiceW(v5, lpServiceName, 0x32u);
    if ( v7 )
    {
      a3->iVal = -1;
      CloseServiceHandle(v7);
    }
    CloseServiceHandle(v6);
  }
  return v4;
}
