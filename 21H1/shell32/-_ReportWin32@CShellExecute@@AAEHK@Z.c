/*
 * XREFs of ?_ReportWin32@CShellExecute@@AAEHK@Z @ 0x69974823
 * Callers:
 *     ?_RunThreadMaybeWait@CShellExecute@@AAEX_N@Z @ 0x69905079 (-_RunThreadMaybeWait@CShellExecute@@AAEX_N@Z.c)
 *     ?_ReportHresult@CShellExecute@@AAEHJ@Z @ 0x69974805 (-_ReportHresult@CShellExecute@@AAEHJ@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x6997485F (-ValidateAndResolveFileIfNeeded@CShellExecute@@AAE-AW4TRYRESULT@@XZ.c)
 *     ?_ReportHinst@CShellExecute@@AAEHPAUHINSTANCE__@@@Z @ 0x69A39749 (-_ReportHinst@CShellExecute@@AAEHPAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CShellExecute::_ReportWin32(CShellExecute *this, unsigned int a2)
{
  BOOL result; // eax

  *((_DWORD *)this + 23) = a2;
  result = a2 != 0;
  *((_DWORD *)this + 31) = result;
  return result;
}
