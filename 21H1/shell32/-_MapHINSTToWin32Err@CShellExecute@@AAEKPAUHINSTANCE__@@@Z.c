/*
 * XREFs of ?_MapHINSTToWin32Err@CShellExecute@@AAEKPAUHINSTANCE__@@@Z @ 0x69A396C6
 * Callers:
 *     ?_ReportHinst@CShellExecute@@AAEHPAUHINSTANCE__@@@Z @ 0x69A39749 (-_ReportHinst@CShellExecute@@AAEHPAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

HINSTANCE __thiscall CShellExecute::_MapHINSTToWin32Err(CShellExecute *this, HINSTANCE a2)
{
  int v2; // edx
  int v3; // ecx

  v2 = 0;
  if ( a2 == (HINSTANCE)2 || a2 == (HINSTANCE)3 || a2 == (HINSTANCE)5 || a2 == (HINSTANCE)8 )
    return a2;
  v3 = 0;
  while ( a2 != (HINSTANCE)dword_6987AB14[2 * v3] )
  {
    if ( (unsigned int)++v3 >= 0x10 )
      return (HINSTANCE)v2;
  }
  return (HINSTANCE)dword_6987AB10[2 * v3];
}
