/*
 * XREFs of ?_ReportHresult@CShellExecute@@AAEHJ@Z @ 0x69974805
 * Callers:
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AAE?AW4TRYRESULT@@H@Z @ 0x699748BB (-ParseOrValidateTargetIdList@CShellExecute@@AAE-AW4TRYRESULT@@H@Z.c)
 * Callees:
 *     ?_ReportWin32@CShellExecute@@AAEHK@Z @ 0x69974823 (-_ReportWin32@CShellExecute@@AAEHK@Z.c)
 */

int __thiscall CShellExecute::_ReportHresult(CShellExecute *this, int a2)
{
  unsigned int v2; // edx

  v2 = a2;
  if ( a2 < 0 )
  {
    if ( (a2 & 0x1FFF0000) == 0x70000 )
      v2 = (unsigned __int16)a2;
    return CShellExecute::_ReportWin32(this, v2);
  }
  else
  {
    *((_DWORD *)this + 23) = 0;
    *((_DWORD *)this + 31) = 0;
    return 0;
  }
}
