/*
 * XREFs of _ShellExecuteRegApp@12 @ 0x69CF478A
 * Callers:
 *     ?RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z @ 0x69918A26 (-RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z.c)
 * Callees:
 *     ?_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF42DC (-_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF45B8 (-_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 */

int __userpurge ShellExecuteRegApp@<eax>(char a1@<dl>, unsigned __int16 *a2@<ecx>, const WCHAR *a3@<edi>, int a4)
{
  int result; // eax

  if ( !a2 || !*a2 )
    return -2147467259;
  if ( (a1 & 0x20) == 0 )
    return _ShellExecuteRegAppWorker(a2, a1, (int)a2);
  result = _ShellExecuteRegAppWithJobObject(a1, a2, a3, (int)a2);
  if ( result < 0 )
    return _ShellExecuteRegAppWorker(a2, a1, (int)a2);
  return result;
}
