/*
 * XREFs of ?Release@CShellMenuCallbackWrapper@@UAGKXZ @ 0x69CD3400
 * Callers:
 *     ?Release@CShellMenuCallbackWrapper@@W3AGKXZ @ 0x699B4DE0 (-Release@CShellMenuCallbackWrapper@@W3AGKXZ.c)
 *     ?SetObscured@CTrackShellMenu@@UAGJPAUHWND__@@PAUIUnknown@@K@Z @ 0x69CD3520 (-SetObscured@CTrackShellMenu@@UAGJPAUHWND__@@PAUIUnknown@@K@Z.c)
 * Callees:
 *     ??_ECShellMenuCallbackWrapper@@EAEPAXI@Z @ 0x69CD2D00 (--_ECShellMenuCallbackWrapper@@EAEPAXI@Z.c)
 */

int __stdcall CShellMenuCallbackWrapper::Release(CShellMenuCallbackWrapper *this)
{
  int result; // eax

  result = --*((_DWORD *)this + 3);
  if ( result <= 0 )
  {
    CShellMenuCallbackWrapper::`vector deleting destructor'(this, 1);
    return 0;
  }
  return result;
}
