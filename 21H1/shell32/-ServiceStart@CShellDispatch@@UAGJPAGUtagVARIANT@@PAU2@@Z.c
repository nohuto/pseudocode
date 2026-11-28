/*
 * XREFs of ?ServiceStart@CShellDispatch@@UAGJPAGUtagVARIANT@@PAU2@@Z @ 0x69CCA4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ServiceStartStop@CShellDispatch@@IAEFPAGHH@Z @ 0x69CCAA69 (-_ServiceStartStop@CShellDispatch@@IAEFPAGHH@Z.c)
 */

int __stdcall CShellDispatch::ServiceStart(
        CShellDispatch *this,
        LPCWSTR lpServiceName,
        struct tagVARIANT a3,
        struct tagVARIANT *a4)
{
  int v4; // esi

  v4 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  if ( a3.vt != 11 || !a4 )
    return -2147024809;
  *(_QWORD *)&a4->vt = 0LL;
  a4->llVal = 0LL;
  a4->vt = 11;
  a4->iVal = CShellDispatch::_ServiceStartStop((CShellDispatch *)0xB, lpServiceName, 1, a3.iVal);
  return v4;
}
