/*
 * XREFs of ??_EHotkeyHandler@@UAEPAXI@Z @ 0x10389C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1HotkeyHandler@@UAE@XZ @ 0x1038996D (--1HotkeyHandler@@UAE@XZ.c)
 */

HotkeyHandler *__thiscall HotkeyHandler::`vector deleting destructor'(HotkeyHandler *this, char a2)
{
  HotkeyHandler::~HotkeyHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
