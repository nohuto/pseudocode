/*
 * XREFs of ?s_EnumWindowsBringToForeground@CUdfFormatter@@CGHPAUHWND__@@J@Z @ 0x69BFEC20
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnumWindowsBringToForeground@CUdfFormatter@@AAEHPAUHWND__@@@Z @ 0x69BFEAAE (-_EnumWindowsBringToForeground@CUdfFormatter@@AAEHPAUHWND__@@@Z.c)
 */

BOOL __userpurge CUdfFormatter::s_EnumWindowsBringToForeground@<eax>(HWND a1, LPARAM a2)
{
  return CUdfFormatter::_EnumWindowsBringToForeground((CUdfFormatter *)a2, a1);
}
