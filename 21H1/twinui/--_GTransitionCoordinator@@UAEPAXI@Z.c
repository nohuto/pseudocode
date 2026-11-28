/*
 * XREFs of ??_GTransitionCoordinator@@UAEPAXI@Z @ 0x103BA67C
 * Callers:
 *     ??_ETransitionCoordinator@@WM@AEPAXI@Z @ 0x10162890 (--_ETransitionCoordinator@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1TransitionCoordinator@@UAE@XZ @ 0x103BA468 (--1TransitionCoordinator@@UAE@XZ.c)
 */

TransitionCoordinator *__thiscall TransitionCoordinator::`scalar deleting destructor'(
        TransitionCoordinator *this,
        char a2)
{
  TransitionCoordinator::~TransitionCoordinator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
