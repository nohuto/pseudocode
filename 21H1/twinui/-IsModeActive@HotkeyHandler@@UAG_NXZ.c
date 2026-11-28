/*
 * XREFs of ?IsModeActive@HotkeyHandler@@UAG_NXZ @ 0x100D2930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall HotkeyHandler::IsModeActive(HotkeyHandler *this)
{
  return *((_BYTE *)this + 48);
}
