/*
 * XREFs of ??_ETouchpadActionsComponent@@UAEPAXI@Z @ 0x103B7741
 * Callers:
 *     ??_ETouchpadActionsComponent@@WBE@AEPAXI@Z @ 0x10162850 (--_ETouchpadActionsComponent@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1TouchpadActionsComponent@@UAE@XZ @ 0x103B76AE (--1TouchpadActionsComponent@@UAE@XZ.c)
 */

TouchpadActionsComponent *__thiscall TouchpadActionsComponent::`vector deleting destructor'(
        TouchpadActionsComponent *this,
        char a2)
{
  TouchpadActionsComponent::~TouchpadActionsComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
