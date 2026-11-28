/*
 * XREFs of ?_UseCtxInvoke@CShellExecute@@AAEHXZ @ 0x6997483C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CShellExecute::_UseCtxInvoke(CShellExecute *this)
{
  int result; // eax

  result = 0;
  if ( !*((_DWORD *)this + 26)
    && *((_DWORD *)this + 10)
    && (*((_DWORD *)this + 28) || (*((_DWORD *)this + 11) & 0x18000) != 0 || !*((_DWORD *)this + 29)) )
  {
    return 1;
  }
  return result;
}
