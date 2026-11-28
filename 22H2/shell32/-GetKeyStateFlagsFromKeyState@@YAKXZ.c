/*
 * XREFs of ?GetKeyStateFlagsFromKeyState@@YAKXZ @ 0x180209ECC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x18020C540 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 GetKeyStateFlagsFromKeyState(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( GetKeyState(16) < 0 )
    v0 = 4;
  if ( GetKeyState(17) < 0 )
    v0 |= 8u;
  return v0;
}
