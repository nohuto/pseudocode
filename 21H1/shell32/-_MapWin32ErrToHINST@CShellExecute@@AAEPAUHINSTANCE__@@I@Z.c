/*
 * XREFs of ?_MapWin32ErrToHINST@CShellExecute@@AAEPAUHINSTANCE__@@I@Z @ 0x69A39708
 * Callers:
 *     ?_FinalMapError@CShellExecute@@AAEKPAPAUHINSTANCE__@@@Z @ 0x69954D34 (-_FinalMapError@CShellExecute@@AAEKPAPAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CShellExecute::_MapWin32ErrToHINST(CShellExecute *this, unsigned int a2)
{
  int result; // eax
  int v3; // ecx

  result = a2;
  if ( a2 != 2 && a2 != 3 && a2 != 5 && a2 != 8 )
  {
    v3 = 0;
    while ( a2 != dword_6987AB10[2 * v3] )
    {
      if ( (unsigned int)++v3 >= 0x10 )
        return 5;
    }
    result = dword_6987AB14[2 * v3];
  }
  if ( !result )
    return 5;
  return result;
}
