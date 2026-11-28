/*
 * XREFs of ??_GWindowManagementEvents@@UAEPAXI@Z @ 0x103BBEFF
 * Callers:
 *     ??_EWindowManagementEvents@@WM@AEPAXI@Z @ 0x10162900 (--_EWindowManagementEvents@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1WindowManagementEvents@@UAE@XZ @ 0x103BBE09 (--1WindowManagementEvents@@UAE@XZ.c)
 */

WindowManagementEvents *__thiscall WindowManagementEvents::`scalar deleting destructor'(
        WindowManagementEvents *this,
        char a2)
{
  WindowManagementEvents::~WindowManagementEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
