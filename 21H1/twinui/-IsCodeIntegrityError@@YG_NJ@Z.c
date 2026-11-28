/*
 * XREFs of ?IsCodeIntegrityError@@YG_NJ@Z @ 0x101AE50B
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101A9F92 (-CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101AE580 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATION.c)
 *     _GetActivationError @ 0x101AEFFF (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsCodeIntegrityError(void *this)
{
  return this == (void *)-2147020345
      || this == (void *)-2147024319
      || this == (void *)-805304829
      || this == (void *)-805304827
      || this == (void *)463303
      || this == (void *)459329
      || this == (void *)1342178819
      || this == (void *)1342178821;
}
