/*
 * XREFs of ?IsRunningWdagContainer@@YG_NXZ @ 0x101AE551
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101A9F92 (-CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _GetActivationError @ 0x101AEFFF (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsRunningWdagContainer(void *this)
{
  void *v2; // [esp+0h] [ebp-4h] BYREF

  v2 = this;
  return (int)IsProcessInWDAGContainer(0, &v2) >= 0 && v2 != 0;
}
