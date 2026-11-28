/*
 * XREFs of ?IsRunningWdagContainer@@YA_NXZ @ 0x180142DA0
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18013CB38 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _GetActivationError @ 0x180143A2C (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool IsRunningWdagContainer(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  return (int)IsProcessInWDAGContainer(0LL, &v1) >= 0 && v1 != 0;
}
