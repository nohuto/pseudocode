/*
 * XREFs of ?GetKeyStateFlagsFromKeyState@@YGKXZ @ 0x69A3F36D
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UAGJPBD@Z @ 0x69A41120 (-InvokeVerbOnSelection@CDefView@@UAGJPBD@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall GetKeyStateFlagsFromKeyState()
{
  int v0; // esi

  v0 = 0;
  if ( GetKeyState(16) < 0 )
    v0 = 4;
  if ( GetKeyState(17) < 0 )
    return v0 | 8;
  return v0;
}
