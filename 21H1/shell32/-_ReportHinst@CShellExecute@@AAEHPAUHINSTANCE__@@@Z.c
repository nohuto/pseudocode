/*
 * XREFs of ?_ReportHinst@CShellExecute@@AAEHPAUHINSTANCE__@@@Z @ 0x69A39749
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?WowCreateProcess@CShellExecute@@UAGJPBGH0@Z @ 0x69A394B0 (-WowCreateProcess@CShellExecute@@UAGJPBGH0@Z.c)
 * Callees:
 *     ?_ReportWin32@CShellExecute@@AAEHK@Z @ 0x69974823 (-_ReportWin32@CShellExecute@@AAEHK@Z.c)
 *     ?_MapHINSTToWin32Err@CShellExecute@@AAEKPAUHINSTANCE__@@@Z @ 0x69A396C6 (-_MapHINSTToWin32Err@CShellExecute@@AAEKPAUHINSTANCE__@@@Z.c)
 */

BOOL __thiscall CShellExecute::_ReportHinst(CShellExecute *this, HINSTANCE a2)
{
  HINSTANCE v3; // eax

  if ( (unsigned int)a2 <= 0x20 && a2 )
  {
    v3 = CShellExecute::_MapHINSTToWin32Err(this, a2);
    return CShellExecute::_ReportWin32(this, (unsigned int)v3);
  }
  else
  {
    *((_DWORD *)this + 22) = a2;
    return 0;
  }
}
