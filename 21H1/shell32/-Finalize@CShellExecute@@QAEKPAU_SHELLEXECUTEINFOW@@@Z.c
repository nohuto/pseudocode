/*
 * XREFs of ?Finalize@CShellExecute@@QAEKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954CEC
 * Callers:
 *     ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821 (-ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _WOWShellExecute@28 @ 0x69A39AF0 (_WOWShellExecute@28.c)
 * Callees:
 *     ?_FinalMapError@CShellExecute@@AAEKPAPAUHINSTANCE__@@@Z @ 0x69954D34 (-_FinalMapError@CShellExecute@@AAEKPAPAUHINSTANCE__@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

unsigned int __thiscall CShellExecute::Finalize(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  unsigned int result; // eax
  struct IUnknown **v4; // [esp+0h] [ebp-4h]
  struct IUnknown *savedregs; // [esp+4h] [ebp+0h]

  ATL::AtlComPtrAssign(v4, savedregs);
  if ( !*((_DWORD *)this + 23) && (a2->fMask & 0x40) != 0 )
  {
    a2->hProcess = (HANDLE)*((_DWORD *)this + 24);
    *((_DWORD *)this + 24) = 0;
  }
  result = CShellExecute::_FinalMapError(this, &a2->hInstApp);
  if ( *((_BYTE *)this + 129) )
    return 1223;
  return result;
}
