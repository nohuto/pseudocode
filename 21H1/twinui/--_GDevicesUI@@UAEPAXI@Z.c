/*
 * XREFs of ??_GDevicesUI@@UAEPAXI@Z @ 0x10402320
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesUI@@UAE@XZ @ 0x10402250 (--1DevicesUI@@UAE@XZ.c)
 */

DevicesUI *__thiscall DevicesUI::`scalar deleting destructor'(DevicesUI *this, char a2)
{
  DevicesUI::~DevicesUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
