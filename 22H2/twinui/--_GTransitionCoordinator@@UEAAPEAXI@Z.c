/*
 * XREFs of ??_GTransitionCoordinator@@UEAAPEAXI@Z @ 0x1803DF05C
 * Callers:
 *     ??_ETransitionCoordinator@@WBI@EAAPEAXI@Z @ 0x1800F3DD0 (--_ETransitionCoordinator@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x1803DEE64 (--1TransitionCoordinator@@UEAA@XZ.c)
 */

TransitionCoordinator *__fastcall TransitionCoordinator::`scalar deleting destructor'(
        TransitionCoordinator *this,
        char a2)
{
  TransitionCoordinator::~TransitionCoordinator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
