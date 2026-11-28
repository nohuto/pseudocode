/*
 * XREFs of ?_FinalMapError@CShellExecute@@AAEKPAPAUHINSTANCE__@@@Z @ 0x69954D34
 * Callers:
 *     ?Finalize@CShellExecute@@QAEKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954CEC (-Finalize@CShellExecute@@QAEKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 * Callees:
 *     ?_MapWin32ErrToHINST@CShellExecute@@AAEPAUHINSTANCE__@@I@Z @ 0x69A39708 (-_MapWin32ErrToHINST@CShellExecute@@AAEPAUHINSTANCE__@@I@Z.c)
 */

unsigned int __thiscall CShellExecute::_FinalMapError(CShellExecute *this, HINSTANCE *a2)
{
  int v3; // eax
  HINSTANCE v5; // eax
  HINSTANCE *v6; // edx

  if ( *((_DWORD *)this + 31) )
  {
    if ( *((_DWORD *)this + 23) )
    {
      if ( *((_DWORD *)this + 23) == 2 && PathIsRootW(*((LPCWSTR *)this + 37)) && !PathIsUNCW(*((LPCWSTR *)this + 37)) )
      {
        if ( GetDriveTypeW(*((LPCWSTR *)this + 37)) == 5 || GetDriveTypeW(*((LPCWSTR *)this + 37)) == 2 )
          *((_DWORD *)this + 23) = 21;
        else
          *((_DWORD *)this + 23) = 20;
      }
      if ( a2 )
      {
        v5 = CShellExecute::_MapWin32ErrToHINST(this, *((_DWORD *)this + 23));
        *v6 = v5;
      }
    }
    else if ( a2 )
    {
      v3 = *((_DWORD *)this + 22);
      if ( !v3 )
        v3 = 42;
      *a2 = (HINSTANCE)v3;
    }
    return *((_DWORD *)this + 23);
  }
  else
  {
    if ( a2 )
      *a2 = (HINSTANCE)42;
    return -2147483638;
  }
}
